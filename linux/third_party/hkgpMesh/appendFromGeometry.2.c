// hkgpMesh::appendFromGeometry(hkGeometry const&, hkTransformf const&, int, bool, bool)  Linux 0x13e0530

/* WARNING: Removing unreachable block (ram,0x013e0567) */
/* WARNING: Removing unreachable block (ram,0x013e055d) */
/* WARNING: Removing unreachable block (ram,0x013e0548) */
/* hkgpMesh::appendFromGeometry(hkGeometry const&, hkTransformf const&, int, bool, bool) */

void __thiscall
hkgpMesh::appendFromGeometry
          (hkgpMesh *this,hkGeometry *param_1,hkTransformf *param_2,int param_3,bool param_4,
          bool param_5)

{
  undefined1 auVar1 [16];
  hkMatrix4f local_48 [16];
  undefined1 local_38 [16];
  undefined1 local_28 [16];
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  local_28._0_8_ = *(ulong *)(param_2 + 0x20) << 0x20;
  local_28._8_8_ = *(long *)(param_2 + 0x28) << 0x20 | *(ulong *)(param_2 + 0x20) >> 0x20;
  local_28 = local_28 >> 0x20;
  local_18 = *(undefined4 *)(param_2 + 0x30);
  uStack_14 = *(undefined4 *)(param_2 + 0x34);
  uStack_10 = *(undefined4 *)(param_2 + 0x38);
  auVar1._0_8_ = *(ulong *)param_2 << 0x20;
  auVar1._8_8_ = *(long *)(param_2 + 8) << 0x20 | *(ulong *)param_2 >> 0x20;
  local_38._0_8_ = *(ulong *)(param_2 + 0x10) << 0x20;
  local_38._8_8_ = *(long *)(param_2 + 0x18) << 0x20 | *(ulong *)(param_2 + 0x10) >> 0x20;
  local_48 = (hkMatrix4f  [16])(auVar1 >> 0x20);
  local_38 = local_38 >> 0x20;
  uStack_c = 0x3f800000;
  appendFromGeometry(this,param_1,local_48,param_3,param_4,param_5);
  return;
}

