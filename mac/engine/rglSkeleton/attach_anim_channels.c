// rglSkeleton::attach_anim_channels(int const&)  macOS 0x10094758c

void FUN_10094758c(int *param_1,int *param_2)

{
  int iVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  ulong uVar5;
  ulong uVar6;
  ulong *puVar7;
  void *pvVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  uint uVar12;
  
  lVar10 = *(long *)(param_1 + 0x1c);
  if (lVar10 != 0) {
    if (*(long *)(lVar10 + -8) != 0) {
      lVar9 = *(long *)(lVar10 + -8) * 0xe0;
      do {
        pvVar8 = *(void **)(lVar10 + -0x78 + lVar9);
        if (pvVar8 != (void *)0x0) {
          operator_delete__(pvVar8);
        }
        lVar9 = lVar9 + -0xe0;
      } while (lVar9 != 0);
    }
    operator_delete__((void *)(lVar10 + -8));
    if (*(void **)(param_1 + 0x20) != (void *)0x0) {
      operator_delete__(*(void **)(param_1 + 0x20));
    }
  }
  uVar11 = (ulong)*param_2;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = uVar11;
  uVar5 = SUB168(auVar2 * ZEXT816(0xe0),0);
  uVar6 = uVar5 + 8;
  if (0xfffffffffffffff7 < uVar5) {
    uVar6 = 0xffffffffffffffff;
  }
  param_1[0x1e] = *param_2;
  if (SCARRY1(SUB168(auVar2 * ZEXT816(0xe0),8) != 0,'\x7f')) {
    uVar6 = 0xffffffffffffffff;
  }
  puVar7 = operator_new__(uVar6);
  *puVar7 = uVar11;
  if (uVar11 == 0) {
    uVar12 = 0;
  }
  else {
    lVar10 = 0;
    do {
      *(undefined4 *)((long)puVar7 + lVar10 + 0xe4) = 0;
      *(undefined8 *)((long)puVar7 + lVar10 + 0x10) = 0xffffffffffffffff;
      *(undefined4 *)((long)puVar7 + lVar10 + 8) = 0;
      *(undefined8 *)((long)puVar7 + lVar10 + 0x70) = 0;
      FUN_100947cba((long)puVar7 + lVar10 + 8);
      lVar10 = lVar10 + 0xe0;
    } while (uVar11 * 0xe0 != lVar10);
    uVar12 = param_1[0x1e];
  }
  *(ulong **)(param_1 + 0x1c) = puVar7 + 1;
  auVar3._8_8_ = 0;
  auVar3._0_8_ = (long)(int)uVar12;
  uVar5 = 0xffffffffffffffff;
  if (SUB168(auVar3 * ZEXT816(4),8) == 0) {
    uVar5 = SUB168(auVar3 * ZEXT816(4),0);
  }
  pvVar8 = operator_new__(uVar5);
  *(void **)(param_1 + 0x20) = pvVar8;
  if (0 < (int)uVar12) {
    iVar1 = *param_1;
    auVar4._8_8_ = 0;
    auVar4._0_8_ = (long)iVar1;
    uVar5 = 0xffffffffffffffff;
    if (SUB168(auVar4 * ZEXT816(0x10),8) == 0) {
      uVar5 = SUB168(auVar4 * ZEXT816(0x10),0);
    }
    uVar6 = (ulong)uVar12;
    puVar7 = puVar7 + 0xe;
    do {
      if (iVar1 == 0) {
        pvVar8 = (void *)0x0;
      }
      else {
        pvVar8 = operator_new__(uVar5);
      }
      *puVar7 = (ulong)pvVar8;
      puVar7 = puVar7 + 0x1c;
      uVar6 = uVar6 - 1;
    } while (uVar6 != 0);
  }
  return;
}

