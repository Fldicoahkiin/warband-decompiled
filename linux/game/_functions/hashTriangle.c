// hashTriangle(hkGeometry::Triangle const&)  Linux 0x13a4400

/* hashTriangle(hkGeometry::Triangle const&) */

ulong hashTriangle(Triangle *param_1)

{
  return (ulong)(*(uint *)param_1 & 0x1fffff) << 0x2a |
         (ulong)(*(uint *)(param_1 + 4) & 0x1fffff) << 0x15 |
         (ulong)(*(uint *)(param_1 + 8) & 0x1fffff);
}

