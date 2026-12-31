// FUN_0077da40  Windows 0x77da40

char * __thiscall FUN_0077da40(int param_1,char *param_2,int *param_3)

{
  int *piVar1;
  float *pfVar2;
  float *pfVar3;
  int iVar4;
  code *pcVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  char *pcVar9;
  void *_Dst;
  undefined4 unaff_EBX;
  undefined4 unaff_ESI;
  char cVar10;
  undefined1 auStack_82 [2];
  undefined4 uStack_80;
  float local_7c;
  float local_78;
  float local_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_50;
  undefined4 uStack_30;
  int *piStack_2c;
  undefined4 uStack_20;
  
  cVar10 = *(char *)((int)param_3 + 0x11);
  *param_2 = '\0';
  if ((cVar10 == '\0') && (piVar1 = (int *)*param_3, piVar1 != (int *)0x0)) {
    pfVar2 = (float *)param_3[2];
    if ((*(int *)(param_1 + 4) == 0) ||
       (pcVar9 = (char *)(**(code **)(*(int *)(*(int *)(param_1 + 4) + 0x14) + 4))
                                   ((int)&uStack_80 + 3,*(undefined4 *)(param_1 + 0x10),param_3),
       *pcVar9 != '\0')) {
      pfVar3 = *(float **)(param_1 + 0x10);
      fVar6 = *pfVar3 - pfVar2[0xc];
      fVar7 = pfVar3[1] - pfVar2[0xd];
      fVar8 = pfVar3[2] - pfVar2[0xe];
      *(float *)(param_1 + 0x20) = fVar6 * *pfVar2 + fVar7 * pfVar2[1] + fVar8 * pfVar2[2];
      *(float *)(param_1 + 0x24) = pfVar2[6] * fVar8 + pfVar2[5] * fVar7 + pfVar2[4] * fVar6;
      *(float *)(param_1 + 0x28) = fVar8 * pfVar2[10] + pfVar2[8] * fVar6 + pfVar2[9] * fVar7;
      *(undefined4 *)(param_1 + 0x2c) = 0;
      iVar4 = *(int *)(param_1 + 0x10);
      local_74 = *(float *)(iVar4 + 0x10) - pfVar2[0xc];
      local_78 = *(float *)(iVar4 + 0x14) - pfVar2[0xd];
      local_7c = *(float *)(iVar4 + 0x18) - pfVar2[0xe];
      *(float *)(param_1 + 0x30) = local_74 * *pfVar2 + local_78 * pfVar2[1] + local_7c * pfVar2[2];
      uStack_30 = 0;
      uStack_20 = 0;
      uStack_5c = 0xffffffff;
      *(float *)(param_1 + 0x34) =
           pfVar2[6] * local_7c + pfVar2[5] * local_78 + pfVar2[4] * local_74;
      uStack_50 = 0xffffffff;
      pcVar5 = *(code **)(*piVar1 + 0x20);
      *(float *)(param_1 + 0x38) =
           local_7c * pfVar2[10] + pfVar2[8] * local_74 + pfVar2[9] * local_78;
      *(undefined4 *)(param_1 + 0x3c) = 0;
      uStack_60 = *(undefined4 *)(param_1 + 8);
      (*pcVar5)((int)&uStack_80 + 3,(float *)(param_1 + 0x20),&uStack_70);
      cVar10 = (char)((uint)unaff_ESI >> 0x18);
      *param_2 = cVar10;
      if ((cVar10 != '\0') &&
         (_Dst = (void *)FUN_0077fdd0(*(undefined4 *)(param_1 + 0x1c),
                                      *(undefined4 *)(param_1 + 0x14),param_1 + 0x18,uStack_6c,
                                      auStack_82 + -6), _Dst != (void *)0x0)) {
        uStack_80 = local_7c;
        piStack_2c = param_3;
        fVar6 = local_74 * pfVar2[8];
        fVar8 = local_7c * pfVar2[1];
        fVar7 = pfVar2[9] * local_74;
        local_74 = local_78 * pfVar2[6] + pfVar2[2] * local_7c + pfVar2[10] * local_74;
        uStack_70 = 0;
        if (*(char *)(*(int *)(param_1 + 0x1c) + 0x30) != '\0') {
          uStack_6c = 0;
        }
        local_7c = pfVar2[4] * local_78 + *pfVar2 * local_7c + fVar6;
        local_78 = fVar7 + fVar8 + pfVar2[5] * local_78;
        _memcpy(_Dst,&local_7c,0x60);
        if (*(int *)(*(int *)(param_1 + 0x1c) + 0x38) == 1) {
          *(undefined4 *)(param_1 + 8) = uStack_6c;
          *(undefined1 *)(param_1 + 0xc) = 1;
          return param_2;
        }
        *(undefined4 *)(param_1 + 8) = unaff_EBX;
        *(undefined1 *)(param_1 + 0xc) = 1;
      }
      return param_2;
    }
  }
  return param_2;
}

