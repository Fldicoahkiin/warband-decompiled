// hkpMoppDefaultSplitter::buildTree(hkpMoppMediator*, hkpMoppCostFunction*, hkpMoppAssembler*, hkpMoppSplitter::hkpMoppSplitParams const&, hkpMoppSplitter::hkpMoppScratchArea&)  Linux 0x12d20d0

/* hkpMoppDefaultSplitter::buildTree(hkpMoppMediator*, hkpMoppCostFunction*, hkpMoppAssembler*,
   hkpMoppSplitter::hkpMoppSplitParams const&, hkpMoppSplitter::hkpMoppScratchArea&) */

undefined8 __thiscall
hkpMoppDefaultSplitter::buildTree
          (hkpMoppDefaultSplitter *this,hkpMoppMediator *param_1,hkpMoppCostFunction *param_2,
          hkpMoppAssembler *param_3,hkpMoppSplitParams *param_4,hkpMoppScratchArea *param_5)

{
  long lVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  int iVar4;
  long *plVar5;
  long *plVar6;
  int iVar7;
  long *plVar8;
  int iVar9;
  undefined8 *in_FS_OFFSET;
  undefined8 local_58;
  int local_50;
  int local_4c;
  undefined4 local_48;
  int local_44;
  undefined8 local_40;
  undefined8 local_38;
  
  *(hkpMoppSplitParams **)(this + 0x10) = param_4;
  *(hkpMoppMediator **)(this + 0x50) = param_1;
  *(hkpMoppCostFunction **)(this + 0x40) = param_2;
  *(hkpMoppAssembler **)(this + 0x48) = param_3;
  local_50 = (**(code **)(*(long *)param_1 + 0x30))(param_1);
  local_58 = *(undefined8 *)param_5;
  local_4c = *(int *)(param_4 + 4);
  *(undefined4 *)(this + 0x70) = 0;
  iVar9 = 1;
  iVar7 = local_50;
  if (local_50 != 0) {
    do {
      iVar4 = iVar9;
      iVar7 = iVar7 >> 1;
      iVar9 = iVar4 + 1;
    } while (iVar7 != 0);
    *(int *)(this + 0x70) = iVar4;
  }
  if (*(char *)(*(long *)(this + 0x10) + 0x14) == '\0') {
    iVar9 = local_50 + local_4c;
    *(undefined8 *)(this + 0x20) = 0;
    *(undefined4 *)(this + 0x28) = 0;
    plVar5 = *(long **)(param_5 + 8);
    if (iVar9 < 1) {
      *(undefined8 *)(this + 0x30) = 0;
      iVar7 = iVar9 * 2;
      *(undefined4 *)(this + 0x38) = 0;
      goto LAB_012d21cd;
    }
    iVar7 = iVar9 * 2;
  }
  else {
    *(undefined8 *)(this + 0x20) = 0;
    iVar7 = 0x2000;
    iVar9 = 0x1000;
    *(undefined4 *)(this + 0x28) = 0;
    plVar5 = *(long **)(param_5 + 8);
  }
  iVar4 = 0;
  plVar8 = (long *)0;
  while( true ) {
    plVar6 = plVar5;
    iVar4 = iVar4 + 1;
    *plVar6 = (long)plVar8;
    *(int *)(this + 0x28) = *(int *)(this + 0x28) + 1;
    *(long **)(this + 0x20) = plVar6;
    if (iVar9 <= iVar4) break;
    plVar5 = plVar6 + 0x13;
    plVar8 = plVar6;
  }
  *(undefined8 *)(this + 0x30) = 0;
  iVar4 = 0;
  *(undefined4 *)(this + 0x38) = 0;
  plVar5 = *(long **)(param_5 + 0x10);
  plVar8 = (long *)0;
  while( true ) {
    plVar6 = plVar5;
    iVar4 = iVar4 + 1;
    *plVar6 = (long)plVar8;
    *(int *)(this + 0x38) = *(int *)(this + 0x38) + 1;
    *(long **)(this + 0x30) = plVar6;
    if (iVar9 <= iVar4) break;
    plVar5 = plVar6 + 0xe;
    plVar8 = plVar6;
  }
LAB_012d21cd:
  uVar2 = (**(code **)(*(long *)param_3 + 0x28))(param_3);
  *(undefined4 *)(this + 0x60) = uVar2;
  uVar3 = (**(code **)(*(long *)param_3 + 0x30))(param_3);
  *(undefined8 *)(this + 0x68) = uVar3;
  plVar5 = (long *)*in_FS_OFFSET;
  iVar9 = *(int *)(*(long *)(this + 0x10) + 8) + 2;
  plVar8 = *(long **)(*plVar5 + 0x50);
  local_40 = (**(code **)(*plVar8 + 0x10))(plVar8,iVar9 * 8);
  *(undefined4 **)(this + 0x18) = &local_48;
  local_48 = 0;
  local_38 = 0;
  local_44 = iVar9;
  uVar3 = split(this,0,&local_58,0,0);
  (**(code **)(*(long *)param_3 + 0x38))(param_3,uVar3,this,iVar7);
  lVar1 = *plVar5;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  plVar5 = *(long **)(lVar1 + 0x50);
  (**(code **)(*plVar5 + 0x18))(plVar5,local_40,local_44 << 3);
  return uVar3;
}

