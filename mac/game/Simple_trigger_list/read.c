// Simple_trigger_list::read(rglIO_Stream&, char const*, int)  macOS 0x1008db08e

int FUN_1008db08e(int *param_1,long *param_2,undefined8 param_3,int param_4)

{
  int iVar1;
  undefined1 auVar2 [16];
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  ulong *puVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  ulong *puVar10;
  
  (**(code **)(*param_2 + 0x88))(param_2);
  iVar1 = *param_1;
  iVar3 = iVar1 + param_4;
  *param_1 = iVar3;
  if (iVar3 != 0 && SCARRY4(iVar1,param_4) == iVar3 < 0) {
    lVar7 = *(long *)(param_1 + 2);
    if (lVar7 != 0) {
      if (*(long *)(lVar7 + -8) != 0) {
        lVar8 = *(long *)(lVar7 + -8) * 0xc0;
        do {
          FUN_1008db236(lVar7 + -0xb8 + lVar8);
          lVar8 = lVar8 + -0xc0;
        } while (lVar8 != 0);
      }
      operator_delete__((void *)(lVar7 + -8));
      param_1[2] = 0;
      param_1[3] = 0;
      iVar3 = *param_1;
    }
    uVar9 = (ulong)iVar3;
    auVar2._8_8_ = 0;
    auVar2._0_8_ = uVar9;
    uVar4 = SUB168(auVar2 * ZEXT816(0xc0),0);
    uVar5 = uVar4 + 8;
    if (0xfffffffffffffff7 < uVar4) {
      uVar5 = 0xffffffffffffffff;
    }
    uVar4 = 0xffffffffffffffff;
    if (!SCARRY1(SUB168(auVar2 * ZEXT816(0xc0),8) != 0,'\x7f')) {
      uVar4 = uVar5;
    }
    puVar6 = operator_new__(uVar4);
    *puVar6 = uVar9;
    uVar4 = DAT_101843d90;
    puVar10 = puVar6 + 1;
    if (iVar3 == 0) {
      *(ulong **)(param_1 + 2) = puVar10;
      iVar3 = 0;
    }
    else {
      lVar7 = uVar9 * 0xc0;
      do {
        puVar6[5] = (ulong)(puVar6 + 7);
        puVar6[6] = 0x80;
        *(undefined1 *)(puVar6 + 7) = 0;
        *(undefined4 *)(puVar6 + 4) = 0;
        *(undefined4 *)(puVar6 + 3) = 0;
        puVar6[2] = 0;
        *(undefined1 *)((long)puVar6 + 0x1c) = 0;
        *(undefined4 *)(puVar6 + 0x17) = 0;
        puVar6[0x18] = uVar4;
        puVar6 = puVar6 + 0x18;
        lVar7 = lVar7 + -0xc0;
      } while (lVar7 != 0);
      iVar3 = *param_1;
      *(ulong **)(param_1 + 2) = puVar10;
      if (0 < iVar3) {
        lVar7 = 0;
        uVar4 = 0;
        while( true ) {
          iVar1 = param_1[4];
          *(int *)((long)puVar10 + lVar7 + 0xb0) = iVar1;
          *(ulong *)((long)puVar10 + lVar7 + 0xb8) = (&DAT_101843d90)[iVar1];
          if ((long)uVar4 < (long)(iVar3 - param_4)) {
            FUN_1008db268((long)puVar10 + lVar7,param_2,param_3,uVar4 & 0xffffffff);
            iVar3 = *param_1;
          }
          uVar4 = uVar4 + 1;
          if ((long)iVar3 <= (long)uVar4) break;
          puVar10 = *(ulong **)(param_1 + 2);
          lVar7 = lVar7 + 0xc0;
        }
      }
    }
  }
  return iVar3 - param_4;
}

