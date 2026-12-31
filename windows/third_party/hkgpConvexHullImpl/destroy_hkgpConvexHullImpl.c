// hkgpConvexHullImpl::~hkgpConvexHullImpl()  Windows 0x769070

void __fastcall FUN_00769070(int param_1)

{
  uint uVar1;
  int iVar2;
  
  FUN_00767b90(0);
  uVar1 = *(uint *)(param_1 + 0x4c);
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(*(undefined4 *)(param_1 + 0x44),(uVar1 & 0x3fffffff) * 0x30,0x18);
  }
  iVar2 = *(int *)(param_1 + 0x40);
  if (-1 < iVar2) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(*(undefined4 *)(param_1 + 0x38),iVar2 << 4,0x18);
  }
  iVar2 = *(int *)(param_1 + 0x34);
  if (-1 < iVar2) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(*(undefined4 *)(param_1 + 0x2c),iVar2 << 6,0x18);
  }
  *(undefined ***)(param_1 + 0x10) =
       hkgpTopology::
       Mesh<hkgpConvexHullImpl::Edge,hkgpConvexHullImpl::Vertex,hkgpConvexHullImpl::Triangle>::
       vftable;
  FUN_00765fe0();
  FUN_00765ef0();
  return;
}

