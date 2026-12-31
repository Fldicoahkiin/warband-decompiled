// rglScene_map::insert_body_part(rglBody_part*)  macOS 0x10097dccc

void FUN_10097dccc(long *param_1,ulong param_2)

{
  ulong *puVar1;
  long lVar2;
  long *plVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  ulong local_38;
  
  puVar1 = (ulong *)param_1[1];
  uVar7 = (long)puVar1 - *param_1 >> 3;
  lVar8 = -0x100000000;
  uVar6 = 0;
  do {
    local_38 = param_2;
    if (uVar7 <= uVar6) {
      if ((ulong *)param_1[2] == puVar1) {
        FUN_10097d9bc(param_1,&local_38);
      }
      else {
        *puVar1 = param_2;
        param_1[1] = param_1[1] + 8;
      }
      goto LAB_10097dd9a;
    }
    lVar2 = uVar6 * 8;
    uVar6 = uVar6 + 1;
    lVar8 = lVar8 + 0x100000000;
  } while (*(ulong *)(*param_1 + lVar2) <= param_2);
  FUN_10097ddd6(param_1,uVar7 + 1);
  lVar2 = *param_1;
  iVar4 = (int)((ulong)(param_1[1] - lVar2) >> 3) + -1;
  if ((int)uVar6 + -1 < iVar4) {
    lVar5 = (long)iVar4;
    *(undefined8 *)(lVar2 + lVar5 * 8) = *(undefined8 *)(lVar2 + -8 + lVar5 * 8);
    while (lVar5 = lVar5 + -1, lVar8 >> 0x20 < lVar5) {
      *(undefined8 *)(*param_1 + lVar5 * 8) = *(undefined8 *)(*param_1 + -8 + lVar5 * 8);
    }
    lVar2 = *param_1;
    param_2 = local_38;
  }
  *(ulong *)(lVar2 + (lVar8 >> 0x20) * 8) = param_2;
LAB_10097dd9a:
  plVar3 = operator_new(0x18);
  plVar3[2] = local_38;
  plVar3[1] = (long)(param_1 + 3);
  lVar8 = param_1[3];
  *plVar3 = lVar8;
  *(long **)(lVar8 + 8) = plVar3;
  param_1[3] = (long)plVar3;
  param_1[5] = param_1[5] + 1;
  return;
}

