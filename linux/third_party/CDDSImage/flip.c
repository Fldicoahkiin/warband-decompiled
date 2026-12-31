// nv_dds::CDDSImage::flip(nv_dds::CSurface&)  Linux 0x10ef220

/* nv_dds::CDDSImage::flip(nv_dds::CSurface&) */

void __thiscall nv_dds::CDDSImage::flip(CDDSImage *this,CSurface *param_1)

{
  uint uVar1;
  ulong uVar2;
  void *pvVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  ulong uVar8;
  void *pvVar9;
  int iVar10;
  uint uVar11;
  code *pcVar12;
  uint local_48;
  
  iVar10 = *(int *)this;
  if (iVar10 - 0x83f1U < 3) {
    uVar1 = *(uint *)(param_1 + 8) >> 2;
    if (iVar10 == 0x83f2) {
      pcVar12 = flip_blocks_dxtc3;
      iVar10 = 0x10;
    }
    else {
      pcVar12 = flip_blocks_dxtc5;
      if (iVar10 != 0x83f3) {
        pcVar12 = flip_blocks_dxtc1;
      }
      iVar10 = (uint)(iVar10 == 0x83f3) * 8 + 8;
    }
    uVar11 = iVar10 * uVar1;
    uVar5 = *(uint *)(param_1 + 0xc) >> 3;
    if (uVar5 != 0) {
      uVar7 = 0;
      uVar4 = 0;
      uVar6 = ((*(uint *)(param_1 + 0xc) >> 2) - 1) * uVar11;
      do {
        uVar2 = (ulong)uVar4;
        uVar8 = (ulong)uVar6;
        uVar4 = uVar4 + uVar11;
        uVar6 = uVar6 - uVar11;
        pvVar3 = (void *)(uVar2 + *(long *)(param_1 + 0x18));
        pvVar9 = (void *)(uVar8 + *(long *)(param_1 + 0x18));
        (*pcVar12)(this,pvVar3,uVar1);
        (*pcVar12)(this,pvVar9,uVar1);
        swap(this,pvVar9,pvVar3,uVar11);
        uVar7 = uVar7 + 1;
      } while (uVar5 != uVar7);
    }
    return;
  }
  if (*(uint *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("surface.get_depth() > 0","/home/taleworlds/Develop/MBExp/nv_dds/nv_dds.cpp",0x40f
                  ,"void nv_dds::CDDSImage::flip(nv_dds::CSurface&)");
  }
  local_48 = 0;
  uVar1 = 0;
  uVar2 = (ulong)*(uint *)(param_1 + 0x14) / (ulong)*(uint *)(param_1 + 0x10);
  uVar5 = *(uint *)(param_1 + 0xc);
  iVar10 = (int)uVar2;
  uVar2 = uVar2 / uVar5;
  do {
    uVar11 = 0;
    pvVar9 = (void *)((ulong)local_48 + *(long *)(param_1 + 0x18));
    pvVar3 = (void *)((long)pvVar9 + (ulong)(iVar10 - (uint)uVar2));
    if (uVar5 >> 1 != 0) {
      do {
        uVar11 = uVar11 + 1;
        swap(this,pvVar3,pvVar9,(uint)uVar2);
        uVar5 = *(uint *)(param_1 + 0xc);
        pvVar9 = (void *)((long)pvVar9 + uVar2);
        pvVar3 = (void *)((long)pvVar3 - uVar2);
      } while (uVar11 < uVar5 >> 1);
    }
    uVar1 = uVar1 + 1;
    local_48 = local_48 + iVar10;
  } while (uVar1 < *(uint *)(param_1 + 0x10));
  return;
}

