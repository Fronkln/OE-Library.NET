using System;
using System.Runtime.InteropServices;

namespace OELibrary
{
    [StructLayout(LayoutKind.Sequential, Size = 16)]
    public struct Quaternion
    {
        public float x;
        public float y;
        public float z;
        public float w;

        public static Quaternion identity
        {
            get
            {
                return new Quaternion();
            }
        }

        public Quaternion(float x, float y, float z, float w)
        {
            this.x = x;
            this.y = y;
            this.z = z;
            this.w = w;
        }
        public static Vector3 operator *(Quaternion rotation, Vector3 point)
        {
            float x = rotation.x * 2F;
            float y = rotation.y * 2F;
            float z = rotation.z * 2F;
            float xx = rotation.x * x;
            float yy = rotation.y * y;
            float zz = rotation.z * z;
            float xy = rotation.x * y;
            float xz = rotation.x * z;
            float yz = rotation.y * z;
            float wx = rotation.w * x;
            float wy = rotation.w * y;
            float wz = rotation.w * z;

            Vector3 res;
            res.x = (1F - (yy + zz)) * point.x + (xy - wz) * point.y + (xz + wy) * point.z;
            res.y = (xy + wz) * point.x + (1F - (xx + zz)) * point.y + (yz - wx) * point.z;
            res.z = (xz - wy) * point.x + (yz + wx) * point.y + (1F - (xx + yy)) * point.z;
            return res;
        }

        public static Quaternion LookRotation(Vector3 forward)
        {
            forward = Vector3.Normalize(forward);

            Vector3 up = Vector3.up;

            Vector3 right = Vector3.Normalize(Vector3.Cross(up, forward));
            up = Vector3.Cross(forward, right);

            Matrix4x4 m = new Matrix4x4();

            m.m_vm0 = new Vector4(right.x, right.y, right.z, 0);
            m.m_vm1 = new Vector4(up.x, up.y, up.z, 0);
            m.m_vm2 = new Vector4(forward.x, forward.y, forward.z, 0);

            return CreateFromRotationMatrix(m);
        }


        public static Quaternion CreateFromRotationMatrix(Matrix4x4 m)
        {
            float m11 = m.m_vm0.x;
            float m12 = m.m_vm1.x;
            float m13 = m.m_vm2.x;

            float m21 = m.m_vm0.y;
            float m22 = m.m_vm1.y;
            float m23 = m.m_vm2.y;

            float m31 = m.m_vm0.z;
            float m32 = m.m_vm1.z;
            float m33 = m.m_vm2.z;

            float trace = m11 + m22 + m33;

            Quaternion q;

            if (trace > 0f)
            {
                float s = (float)Math.Sqrt(trace + 1f) * 2f;

                q = new Quaternion(
                    (m32 - m23) / s,
                    (m13 - m31) / s,
                    (m21 - m12) / s,
                    0.25f * s
                );
            }
            else if (m11 > m22 && m11 > m33)
            {
                float s = (float)Math.Sqrt(1f + m11 - m22 - m33) * 2f;

                q = new Quaternion(
                    0.25f * s,
                    (m12 + m21) / s,
                    (m13 + m31) / s,
                    (m32 - m23) / s
                );
            }
            else if (m22 > m33)
            {
                float s = (float)Math.Sqrt(1f + m22 - m11 - m33) * 2f;

                q = new Quaternion(
                    (m12 + m21) / s,
                    0.25f * s,
                    (m23 + m32) / s,
                    (m13 - m31) / s
                );
            }
            else
            {
                float s = (float)Math.Sqrt(1f + m33 - m11 - m22) * 2f;

                q = new Quaternion(
                    (m13 + m31) / s,
                    (m23 + m32) / s,
                    0.25f * s,
                    (m21 - m12) / s
                );
            }

            return q;
        }
        


        public override string ToString()
        {
            return $"({x.ToString("0.00")} {y.ToString("0.00")} {z.ToString("0.00")} {w.ToString("0.00")})";
        }
    }

}