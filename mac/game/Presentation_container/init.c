// Presentation_container::init(rglPopup*, int, std::vector<Presentation_container*, std::allocator<Presentation_container*>>*)  macOS 0x100939b00

void FUN_100939b00(long param_1,long *param_2,int param_3,long *param_4)

{
  int *piVar1;
  uint uVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  code *pcVar6;
  bool bVar7;
  void *pvVar8;
  long lVar9;
  undefined8 uVar10;
  int iVar11;
  int iVar12;
  long lVar13;
  ulong uVar14;
  long lVar15;
  ulong uVar16;
  undefined4 uVar17;
  undefined1 local_168 [8];
  undefined1 *local_160;
  undefined1 local_150 [128];
  int local_d0 [2];
  undefined1 *local_c8;
  undefined8 local_c0;
  undefined1 local_b8 [128];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  if (param_3 < 0) goto LAB_100939de6;
  *(undefined4 *)(param_1 + 0x40) = 0xffffffff;
  *(int *)(param_1 + 0x18) = param_3;
  pvVar8 = operator_new(0x3d0);
  FUN_100ab16ee(local_168,"_presentation");
  local_c0 = 0x80;
  local_b8[0] = 0;
  local_d0[0] = 0;
  local_c8 = local_b8;
  FUN_100ab1816(local_d0,param_2 + 99);
  FUN_100ab192e(local_d0,local_168);
  FUN_100929938(pvVar8,local_d0);
  *(void **)(param_1 + 0x38) = pvVar8;
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  if (local_160 != local_150) {
    _free(local_160);
  }
  (**(code **)(**(long **)(param_1 + 0x38) + 0xf0))
            (*(long **)(param_1 + 0x38),(long)param_2 + 0x1b4);
  plVar3 = *(long **)(param_1 + 0x38);
  uVar10 = *(undefined8 *)((long)param_2 + 0x1a4);
  *(undefined8 *)((long)plVar3 + 0x1ac) = uVar10;
  plVar4 = (long *)plVar3[0x5d];
  if (plVar4 == (long *)0x0) {
    *(undefined8 *)((long)plVar3 + 0x1a4) = uVar10;
  }
  else {
    (**(code **)(*plVar4 + 0xe0))(plVar4,plVar3);
  }
  (**(code **)(*plVar3 + 0xe8))();
  uVar2 = *(uint *)(DAT_101846c48 + 0x98 + (long)*(int *)(param_1 + 0x18) * 0xc0);
  *(uint *)(param_1 + 0x1c) = uVar2;
  bVar7 = (uVar2 & 1) == 0 || param_4 == (long *)0x0;
  if (bVar7) {
    uVar17 = 0x42c80000;
  }
  else {
    uVar17 = 0x41200000;
  }
  lVar13 = *(long *)(param_1 + 0x38);
  *(undefined4 *)(lVar13 + 0x3c8) = uVar17;
  local_d0[0] = 1000000;
  if (bVar7) {
LAB_100939d2c:
    (**(code **)(*param_2 + 0x1e8))(param_2);
  }
  else {
    iVar12 = 1000000;
    lVar15 = param_4[1] - *param_4;
    if (lVar15 != 0) {
      iVar12 = 1000000;
      uVar16 = 0;
      do {
        lVar5 = *(long *)(*param_4 + uVar16 * 8);
        if ((*(byte *)(lVar5 + 0x1c) & 1) == 0) {
          lVar9 = param_2[0x77] - param_2[0x76];
          if (lVar9 != 0) {
            uVar14 = 0;
            iVar11 = iVar12;
            do {
              if (*(long *)(param_2[0x76] + uVar14 * 8) == *(long *)(lVar5 + 0x38)) {
                iVar11 = (int)uVar14;
              }
              uVar14 = uVar14 + 1;
            } while (uVar14 < (ulong)(lVar9 >> 3));
            if (iVar11 < iVar12) {
              local_d0[0] = iVar11;
              iVar12 = iVar11;
            }
          }
        }
        uVar16 = uVar16 + 1;
      } while (uVar16 < (ulong)(lVar15 >> 3));
    }
    if ((int)((ulong)(param_2[0x77] - param_2[0x76]) >> 3) + -1 <= iVar12) goto LAB_100939d2c;
    (**(code **)(*param_2 + 0x1f0))(param_2,lVar13,local_d0);
  }
  iVar12 = *(int *)(param_1 + 0x18);
  if (0 < *(int *)(DAT_101846c48 + 0xb8 + (long)iVar12 * 0xc0)) {
    plVar3 = *(long **)(param_1 + 0x38);
    pcVar6 = *(code **)(*plVar3 + 0x120);
    uVar10 = FUN_1009498ae(&DAT_1037df810);
    (*pcVar6)(plVar3,0,uVar10);
    iVar12 = *(int *)(param_1 + 0x18);
  }
  lVar13 = DAT_101846c48;
  DAT_1018450d0 = param_1;
  *(undefined8 *)(param_1 + 0x28) = (&DAT_101843d90)[*(int *)(param_1 + 0x20)];
  if (0 < *(int *)(lVar13 + 0xa0 + (long)iVar12 * 0xc0)) {
    piVar1 = (int *)(lVar13 + 0xa0 + (long)iVar12 * 0xc0);
    lVar15 = 0;
    lVar13 = 0;
    do {
      FUN_100ae6ea2(*(long *)(piVar1 + 2) + lVar15,0xffffffc4);
      lVar13 = lVar13 + 1;
      lVar15 = lVar15 + 0xc0;
    } while (lVar13 < *piVar1);
  }
LAB_100939de6:
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

