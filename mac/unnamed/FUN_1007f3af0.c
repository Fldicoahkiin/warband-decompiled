// FUN_1007f3af0  macOS 0x1007f3af0

int FUN_1007f3af0(pthread_mutex_t *param_1,long param_2,undefined8 param_3,undefined4 param_4)

{
  short *psVar1;
  long *plVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 uVar8;
  int iVar9;
  int iVar10;
  void *pvVar11;
  long lVar12;
  int unaff_R13D;
  uint uVar13;
  int local_148 [4];
  undefined2 local_138;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  pvVar11 = _pthread_getspecific(DAT_103b87b40);
  puVar6 = *(undefined8 **)((long)pvVar11 + 8);
  if (puVar6 < *(undefined8 **)((long)pvVar11 + 0x18)) {
    *puVar6 = "TtGetNextJob";
    uVar8 = rdtsc();
    *(int *)(puVar6 + 1) = (int)uVar8;
    *(undefined8 **)((long)pvVar11 + 8) = puVar6 + 2;
  }
  do {
    _pthread_mutex_lock(param_1);
    lVar7 = *(long *)param_1[1].__opaque;
    uVar13 = 0xffffffff;
    if (param_2 != 0) {
      iVar9 = (**(code **)(param_1[1].__opaque + 0x10))(param_1,lVar7,param_2,local_148);
      uVar13 = 0xffffffff;
      if (iVar9 == 0) {
        iVar9 = *(int *)((long)&param_1[2].__sig + 4);
        uVar13 = (uint)local_138._1_1_;
        lVar12 = 0;
        if (iVar9 < 1) {
          uVar13 = (uint)local_138._1_1_;
        }
        else {
          do {
            if (local_138._1_1_ == param_1[1].__opaque[lVar12 * 8 + 0x2c]) {
              if ((char)local_138 == param_1[1].__opaque[lVar12 * 8 + 0x30]) {
                uVar13 = (uint)(byte)param_1[1].__opaque[lVar12 * 8 + 0x31];
                goto LAB_1007f3bfb;
              }
              uVar13 = (uint)(local_138 >> 8);
            }
            lVar12 = lVar12 + 1;
          } while ((int)lVar12 < iVar9);
        }
        uVar13 = uVar13 + *(int *)(param_1[1].__opaque + 0x24);
LAB_1007f3bfb:
        lVar12 = (long)(int)uVar13;
        plVar2 = (long *)(lVar7 + 0x38 + lVar12 * 0x18);
        piVar3 = (int *)(lVar7 + 0x4c + lVar12 * 0x18);
        iVar9 = *(int *)(lVar7 + 0x4c + lVar12 * 0x18);
        piVar4 = (int *)(lVar7 + 0x40 + lVar12 * 0x18);
        iVar10 = *(int *)(lVar7 + 0x40 + lVar12 * 0x18);
        if (local_148[0] == 0) {
          if (iVar10 <= iVar9) {
            FUN_1007f4780(plVar2);
          }
          piVar5 = (int *)(lVar7 + 0x44 + lVar12 * 0x18);
          iVar9 = *(int *)(lVar7 + 0x44 + lVar12 * 0x18);
          if (iVar9 == 0) {
            iVar9 = *piVar4;
            *piVar5 = iVar9;
          }
          iVar9 = iVar9 + -1;
          *piVar5 = iVar9;
        }
        else {
          if (iVar10 <= iVar9) {
            FUN_1007f4780(plVar2);
            iVar10 = *piVar4;
          }
          piVar4 = (int *)(lVar7 + 0x48 + lVar12 * 0x18);
          iVar9 = *(int *)(lVar7 + 0x48 + lVar12 * 0x18);
          if (iVar9 == iVar10) {
            *piVar4 = 0;
            iVar9 = 0;
          }
          *piVar4 = iVar9 + 1;
        }
        _memcpy((void *)((long)iVar9 * 0x100 + *plVar2),&local_138,0xf8);
        *piVar3 = *piVar3 + 1;
      }
      psVar1 = (short *)(lVar7 + (ulong)*(byte *)(param_2 + 1) * 2);
      *psVar1 = *psVar1 + -1;
    }
    iVar9 = FUN_1007f4120(param_1,uVar13,lVar7,param_4,param_3);
    if (iVar9 != -1) {
      unaff_R13D = iVar9;
    }
    param_2 = 0;
    if (iVar9 != -1) {
      puVar6 = *(undefined8 **)((long)pvVar11 + 8);
      if (puVar6 < *(undefined8 **)((long)pvVar11 + 0x18)) {
        *puVar6 = "Et";
        uVar8 = rdtsc();
        *(int *)(puVar6 + 1) = (int)uVar8;
        *(undefined8 **)((long)pvVar11 + 8) = puVar6 + 2;
      }
      if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
        ___stack_chk_fail();
      }
      return unaff_R13D;
    }
  } while( true );
}

