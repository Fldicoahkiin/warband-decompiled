// hkpBeginConstraints(hkpConstraintQueryIn const&, hkpConstraintQueryOut&, hkpSolverResults*, int)  Linux 0x129c700

/* hkpBeginConstraints(hkpConstraintQueryIn const&, hkpConstraintQueryOut&, hkpSolverResults*, int)
    */

void hkpBeginConstraints(hkpConstraintQueryIn *param_1,hkpConstraintQueryOut *param_2,
                        hkpSolverResults *param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined8 uVar4;
  
  puVar3 = *(undefined1 **)param_2;
  uVar1 = *(undefined4 *)(param_1 + 0x84);
  uVar2 = *(undefined4 *)(param_1 + 0x80);
  uVar4 = *(undefined8 *)(param_1 + 0x70);
  *puVar3 = 1;
  *(short *)(puVar3 + 6) = (short)uVar1;
  *(short *)(puVar3 + 4) = (short)uVar2;
  *(hkpSolverResults **)(puVar3 + 8) = param_3;
  *(undefined8 *)(puVar3 + 0x10) = uVar4;
  puVar3[1] = (char)param_4;
  *(undefined1 **)param_2 = puVar3 + 0x20;
  return;
}

