// FUN_100844d60  macOS 0x100844d60

void FUN_100844d60(long *param_1,undefined8 *param_2,long param_3,int param_4,undefined8 param_5,
                  long param_6)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  undefined8 *puVar7;
  long *plVar8;
  char *pcVar9;
  int iVar10;
  undefined1 local_238 [256];
  undefined1 local_138 [256];
  long local_38;
  
  plVar8 = (long *)PTR____stack_chk_guard_100c10798;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  iVar1 = FUN_1007fcd80(param_2);
  uVar3 = FUN_1007fcd70(param_2);
  if (param_4 != 0) {
    iVar4 = (int)param_1[1];
    iVar10 = iVar4 + 2;
    uVar5 = *(uint *)((long)param_1 + 0xc) & 0x3fffffff;
    iVar2 = iVar4;
    if ((int)uVar5 < iVar10) {
      iVar2 = uVar5 * 2;
      if (iVar2 < iVar10) {
        iVar2 = iVar10;
      }
      FUN_1007fb270(&DAT_103b87f60,param_1,iVar2,1);
      iVar2 = (int)param_1[1];
    }
    lVar6 = *param_1;
    if (0 < iVar10 - iVar2) {
      _memset((void *)(lVar6 + iVar2),9,(ulong)(uint)((iVar4 + 1) - iVar2) + 1);
      lVar6 = *param_1;
    }
    *(int *)(param_1 + 1) = iVar10;
    *(undefined1 *)(lVar6 + (iVar4 + 1)) = 0;
    *(int *)(param_1 + 1) = (int)param_1[1] + -1;
    iVar10 = (int)uVar3;
    switch(iVar10) {
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xe:
    case 0xf:
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x14:
    case 0x1d:
    case 0x1e:
    case 0x20:
    case 0x21:
      iVar4 = 0x10;
      if (iVar10 - 0xcU < 7) {
        iVar4 = 1;
      }
      if (0 < param_4) {
        lVar6 = (long)iVar1;
        if (iVar10 == 0x21) {
          do {
            FUN_100817940(param_5,"\n%s",*param_1);
            FUN_1008445e0(0x21,param_3,param_5,param_6);
            param_3 = param_3 + lVar6;
            param_4 = param_4 + -1;
          } while (param_4 != 0);
        }
        else if (iVar10 == 0x1d) {
          do {
            FUN_100817940(param_5,"\n%s",*param_1);
            FUN_1008445e0(0x1d,param_3,param_5,param_6);
            param_3 = param_3 + lVar6;
            param_4 = param_4 + -1;
          } while (param_4 != 0);
        }
        else {
          iVar1 = 0;
          do {
            if (iVar1 % iVar4 == 0) {
              FUN_100817940(param_5,"\n%s",*param_1);
            }
            else {
              FUN_100817790(param_5,0x20);
            }
            FUN_1008445e0(uVar3,param_3,param_5,param_6);
            param_3 = param_3 + lVar6;
            iVar1 = iVar1 + 1;
          } while (param_4 != iVar1);
        }
      }
      break;
    case 0x13:
      FUN_100817940(param_5,"<!-- zero array %s -->",*param_2);
      break;
    case 0x19:
      if (0 < param_4) {
        do {
          uVar3 = FUN_1007fcca0(param_2);
          FUN_1008451c0(param_1,uVar3,param_3,param_5,param_6);
          param_3 = param_3 + iVar1;
          param_4 = param_4 + -1;
        } while (param_4 != 0);
      }
      break;
    case 0x1c:
      if (0 < param_4) {
        puVar7 = (undefined8 *)(param_3 + 8);
        iVar10 = 0;
        do {
          (**(code **)(**(long **)(param_6 + 0x30) + 0x10))
                    (*(long **)(param_6 + 0x30),puVar7[-1],local_138,0x100);
          (**(code **)(**(long **)(param_6 + 0x30) + 0x10))
                    (*(long **)(param_6 + 0x30),*puVar7,local_238,0x100);
          iVar10 = iVar10 + 1;
          pcVar9 = "";
          if (iVar10 < param_4) {
            pcVar9 = " ";
          }
          FUN_100817940(param_5,"(%s %s%s)",local_138,local_238,pcVar9);
          puVar7 = (undefined8 *)((long)puVar7 + (long)iVar1);
        } while (param_4 != iVar10);
      }
    }
    iVar1 = (int)param_1[1];
    uVar5 = *(uint *)((long)param_1 + 0xc) & 0x3fffffff;
    iVar10 = iVar1;
    if ((int)uVar5 < iVar1) {
      iVar10 = uVar5 * 2;
      if (iVar10 < iVar1) {
        iVar10 = iVar1;
      }
      FUN_1007fb270(&DAT_103b87f60,param_1,iVar10,1);
      iVar10 = (int)param_1[1];
    }
    plVar8 = (long *)PTR____stack_chk_guard_100c10798;
    lVar6 = *param_1;
    if (0 < iVar1 - iVar10) {
      _memset((void *)(lVar6 + iVar10),9,(ulong)(uint)((iVar1 + -1) - iVar10) + 1);
      lVar6 = *param_1;
    }
    *(int *)(param_1 + 1) = iVar1;
    *(undefined1 *)(lVar6 + (iVar1 + -1)) = 0;
    *(int *)(param_1 + 1) = (int)param_1[1] + -1;
    FUN_100817940(param_5,"\n%s",*param_1);
  }
  if (*plVar8 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

