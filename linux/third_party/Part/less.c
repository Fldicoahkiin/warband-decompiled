// hkSkinnedMeshShape::Part::less(hkSkinnedMeshShape::Part const&, hkSkinnedMeshShape::Part const&)  Linux 0x11dc990

/* hkSkinnedMeshShape::Part::less(hkSkinnedMeshShape::Part const&, hkSkinnedMeshShape::Part const&)
    */

undefined2 hkSkinnedMeshShape::Part::less(Part *param_1,Part *param_2)

{
  return CONCAT11((char)(*(ushort *)(param_2 + 0x10) >> 8),
                  *(ushort *)(param_1 + 0x10) < *(ushort *)(param_2 + 0x10));
}

