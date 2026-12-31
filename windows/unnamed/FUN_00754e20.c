// FUN_00754e20  Windows 0x754e20

void __thiscall FUN_00754e20(int *param_1,undefined4 param_2,undefined4 param_3,float *param_4)

{
  int iVar1;
  float *pfVar2;
  undefined1 *puVar3;
  int iVar4;
  float10 fVar5;
  undefined4 *puVar6;
  
  pfVar2 = param_4;
  puVar6 = &param_4;
  puVar3 = (undefined1 *)(**(code **)(*param_1 + 0x18))(puVar6,param_3,param_4);
  *(undefined1 *)((int)pfVar2 + 0xd) = *puVar3;
  fVar5 = (float10)(**(code **)(*param_1 + 0x10))(param_3,pfVar2);
  pfVar2[1] = (float)fVar5;
  fVar5 = (float10)(**(code **)(*param_1 + 0x14))(param_3,pfVar2);
  *pfVar2 = (float)fVar5;
  iVar4 = 0;
  if (0 < param_1[0xb]) {
    do {
      iVar1 = iVar4 * 4;
      iVar4 = iVar4 + 1;
      *(float *)((int)pfVar2[2] + -4 + iVar4 * 4) = *(float *)(param_1[10] + iVar1) * pfVar2[1];
    } while (iVar4 < param_1[0xb]);
  }
  (**(code **)(*param_1 + 0x1c))(puVar6,param_3,pfVar2);
  return;
}

