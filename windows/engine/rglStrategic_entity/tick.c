// rglStrategic_entity::tick(float)  Windows 0x44afe0

void __thiscall FUN_0044afe0(int *param_1,undefined4 param_2)

{
  undefined1 uVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  float *pfVar6;
  char *pcVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  byte bStack_51;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  int aiStack_40 [16];
  
  if ((int *)param_1[0x26] != (int *)0x0) {
    iVar4 = (**(code **)(*(int *)param_1[0x26] + 4))();
    if (((((iVar4 != 3) || (DAT_008b8548 != 0)) || (DAT_008619a4 != 0)) ||
        ((*(uint *)(param_1[0x26] + 8) & 0x8e0000) != 0)) &&
       (((*(uint *)(param_1[0x26] + 8) & 0x800000) == 0 ||
        (cVar3 = (**(code **)(*param_1 + 0x44))(), cVar3 != '\0')))) {
      if (((float)param_1[0x50] == 1.0) &&
         (((float)param_1[0x51] == 1.0 && ((float)param_1[0x52] == 1.0)))) {
        piVar5 = param_1 + 0x16;
      }
      else {
        fStack_50 = 1.0 / (float)param_1[0x50];
        piVar5 = param_1 + 0x16;
        piVar10 = aiStack_40;
        for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
          *piVar10 = *piVar5;
          piVar5 = piVar5 + 1;
          piVar10 = piVar10 + 1;
        }
        fStack_4c = 1.0 / (float)param_1[0x51];
        fStack_48 = 1.0 / (float)param_1[0x52];
        FUN_00446cc0(aiStack_40,&fStack_50);
        piVar5 = aiStack_40;
      }
      (**(code **)(*(int *)param_1[0x26] + 0x20))(piVar5);
    }
    piVar5 = (int *)(**(code **)(*(int *)param_1[0x26] + 0x2c))();
    param_1[0x2b] = *piVar5;
    param_1[0x2c] = piVar5[1];
    param_1[0x2d] = piVar5[2];
    param_1[0x2e] = piVar5[3];
    piVar5 = (int *)(**(code **)(*(int *)param_1[0x26] + 0x28))();
    param_1[0x27] = *piVar5;
    param_1[0x28] = piVar5[1];
    param_1[0x29] = piVar5[2];
    param_1[0x2a] = piVar5[3];
  }
  piVar5 = (int *)param_1[0xb1];
  if (piVar5 != (int *)param_1[0xb2]) {
    do {
      FUN_00424a70(&param_2,param_1 + 0x16);
      pfVar6 = (float *)(**(code **)(*param_1 + 0x14))();
      if (*pfVar6 < *(float *)(*piVar5 + 0x1ac)) {
        (**(code **)(*param_1 + 0x18))(*piVar5 + 0x1ac,1);
      }
      piVar5 = piVar5 + 1;
    } while (piVar5 != (int *)param_1[0xb2]);
  }
  if (param_1[0xb5] != 0) {
    FUN_0044f350(param_1,param_2,param_1 + 0x16);
  }
  uVar9 = param_1[0x42];
  if (uVar9 < (uint)param_1[0x43]) {
    do {
      FUN_0041f470(param_1,&param_2,param_1 + 0x16);
      uVar9 = uVar9 + 4;
    } while (uVar9 < (uint)param_1[0x43]);
  }
  uVar9 = param_1[0x3e];
  if (uVar9 < (uint)param_1[0x3f]) {
    do {
      FUN_0041f500(param_1,&param_2,param_1 + 0x16);
      uVar9 = uVar9 + 4;
    } while (uVar9 < (uint)param_1[0x3f]);
  }
  if (((*(char *)((int)param_1 + 0x129) == '\0') || (*(char *)((int)param_1 + 0x135) != '\0')) ||
     (*(char *)((int)param_1 + 0x136) != '\0')) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  if (((*(char *)((int)param_1 + 0x129) != '\0') && ((void *)param_1[0x49] != (void *)0x0)) &&
     ((bVar2 && (DAT_00a6f3a8 != 0)))) {
    pcVar7 = (char *)FUN_006a37d0((void *)param_1[0x49],&bStack_51);
    *(bool *)(param_1 + 0x4a) = *pcVar7 != '\0';
  }
  cVar3 = (**(code **)(*param_1 + 0x44))();
  if (cVar3 != '\0') {
    FUN_0044a740(&param_2);
  }
  uVar1 = *(undefined1 *)((int)param_1 + 0x135);
  iVar4 = param_1[0xaa];
  piVar5 = param_1 + 0x16;
  piVar10 = param_1 + 6;
  for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
    *piVar10 = *piVar5;
    piVar5 = piVar5 + 1;
    piVar10 = piVar10 + 1;
  }
  *(undefined1 *)((int)param_1 + 0x136) = uVar1;
  *(undefined1 *)((int)param_1 + 0x135) = 0;
  if ((iVar4 != 0) && (param_1[100] == 0)) {
    FUN_0043b090(iVar4);
    param_1[0xaa] = 0;
  }
  param_1[0xb4] = 0;
  param_1[100] = 0;
  return;
}

