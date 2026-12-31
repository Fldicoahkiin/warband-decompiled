// rglTable_widget::row_add_cell(rglTable_row*)  macOS 0x100954dd6

long * FUN_100954dd6(long param_1,long *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  long *plVar5;
  long *unaff_RBX;
  ulong uVar6;
  
  fVar1 = *(float *)(param_1 + 0x1b4);
  fVar2 = *(float *)(param_1 + 0x1794);
  fVar3 = *(float *)(param_1 + 0x1790);
  fVar4 = *(float *)(param_1 + 0x172c + (long)*(int *)((long)param_2 + 0x3cc) * 4);
  switch(*(undefined4 *)(param_1 + 0x16e0 + (long)*(int *)((long)param_2 + 0x3cc) * 4)) {
  case 0:
    unaff_RBX = operator_new(0x318);
    FUN_1009299b8(unaff_RBX);
    *unaff_RBX = (long)&PTR_FUN_100dd0af8;
    *(undefined1 *)((long)unaff_RBX + 0x314) = 0;
    break;
  case 1:
    unaff_RBX = operator_new(0x318);
    FUN_1009299b8(unaff_RBX);
    *unaff_RBX = (long)&PTR_FUN_100dd0cf8;
    *(undefined4 *)((long)unaff_RBX + 0x314) = 0;
    break;
  case 2:
    unaff_RBX = operator_new(800);
    FUN_1009299b8(unaff_RBX);
    *unaff_RBX = (long)&PTR_FUN_100dd0ef8;
    unaff_RBX[99] = 0;
    break;
  case 3:
    unaff_RBX = operator_new(0x3b0);
    FUN_1009299b8(unaff_RBX);
    *unaff_RBX = (long)&PTR_FUN_100dd12f8;
    unaff_RBX[100] = (long)(unaff_RBX + 0x66);
    unaff_RBX[0x65] = 0x80;
    *(undefined1 *)(unaff_RBX + 0x66) = 0;
    *(undefined4 *)(unaff_RBX + 99) = 0;
    break;
  case 4:
    unaff_RBX = operator_new(800);
    FUN_1009299b8(unaff_RBX);
    *unaff_RBX = (long)&PTR_FUN_100dd10f8;
    *(undefined8 *)((long)unaff_RBX + 0x314) = 0;
  }
  uVar6 = (ulong)(uint)(fVar4 * ((fVar1 - fVar3) - (fVar2 + fVar2)));
  (**(code **)(*unaff_RBX + 0x110))(unaff_RBX,(long)param_2 + 0x2dc);
  (**(code **)(*unaff_RBX + 0x100))(unaff_RBX,param_2 + 0x5a);
  *(ulong *)((long)unaff_RBX + 0x1ac) = uVar6;
  plVar5 = (long *)unaff_RBX[0x5d];
  if (plVar5 == (long *)0x0) {
    *(ulong *)((long)unaff_RBX + 0x1a4) = uVar6;
  }
  else {
    (**(code **)(*plVar5 + 0xe0))(plVar5,unaff_RBX);
  }
  (**(code **)(*unaff_RBX + 0xe8))(unaff_RBX);
  (**(code **)(*unaff_RBX + 0xf0))(unaff_RBX);
  (**(code **)(*param_2 + 0x1e8))(param_2,unaff_RBX);
  *(int *)((long)param_2 + 0x3cc) = *(int *)((long)param_2 + 0x3cc) + 1;
  return unaff_RBX;
}

