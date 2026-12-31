// rglSound_manager::read_sound(rglIO_Stream&, rglString const&, int const&)  Windows 0x452130

void __thiscall FUN_00452130(int param_1,int *param_2)

{
  float *pfVar1;
  float fVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  HANDLE pvVar8;
  uint uVar9;
  code *pcVar10;
  float unaff_EDI;
  undefined1 *puVar11;
  int **ppiStack_3f8;
  int *local_3e4;
  int iStack_3e0;
  undefined1 auStack_3dc [4];
  undefined1 auStack_3d8 [144];
  CHAR aCStack_348 [512];
  _WIN32_FIND_DATAA _Stack_148;
  
  ppiStack_3f8 = (int **)0x452144;
  iVar4 = FUN_00624936();
  if (iVar4 == 0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = (int *)FUN_004504f0();
  }
  iVar4 = *(int *)(param_1 + 0x2c);
  if (iVar4 == 0) {
    uVar9 = 0;
  }
  else {
    uVar9 = *(int *)(param_1 + 0x34) - iVar4 >> 2;
  }
  puVar3 = *(undefined4 **)(param_1 + 0x30);
  local_3e4 = piVar5;
  if ((uint)((int)puVar3 - iVar4 >> 2) < uVar9) {
    *puVar3 = piVar5;
    *(undefined4 **)(param_1 + 0x30) = puVar3 + 1;
  }
  else {
    ppiStack_3f8 = &local_3e4;
    FUN_00438900(puVar3,1);
  }
  ppiStack_3f8 = (int **)(piVar5 + 3);
  piVar6 = (int *)(**(code **)(*param_2 + 0x54))();
  (**(code **)(*piVar6 + 0x4c))(piVar5 + 1);
  if (DAT_008619c8 == 0) {
    FUN_004536e0(&DAT_008e23d0);
    uVar7 = FUN_00452f30();
    uVar7 = FUN_00452f30(uVar7);
    uVar7 = FUN_00452f30(uVar7);
    FUN_00404380(aCStack_348,0x200,"%sSounds/languages/%s/%s",uVar7);
    FUN_00452ed0();
    pvVar8 = FindFirstFileA(aCStack_348,&_Stack_148);
    pcVar10 = FindClose_exref;
    if (pvVar8 == (HANDLE)0xffffffff) {
      uVar7 = FUN_00452f30();
      uVar7 = FUN_00452f30(uVar7);
      FUN_00404380(aCStack_348,0x200,"%sSounds/%s",uVar7);
      pcVar10 = FindClose_exref;
    }
    else {
      FindClose(pvVar8);
    }
    pvVar8 = FindFirstFileA(aCStack_348,&_Stack_148);
    if (pvVar8 == (HANDLE)0xffffffff) {
      FUN_004536e0(&DAT_008e23d0);
      uVar7 = FUN_00452f30();
      uVar7 = FUN_00452f30(uVar7);
      uVar7 = FUN_0056d320(uVar7);
      FUN_00404380(aCStack_348,0x200,"%sSounds/languages/%s/%s",uVar7);
      FUN_00452ed0();
    }
    else {
      (*pcVar10)(pvVar8);
    }
    pvVar8 = FindFirstFileA(aCStack_348,&_Stack_148);
    if (pvVar8 == (HANDLE)0xffffffff) {
      uVar7 = FUN_00452f30();
      uVar7 = FUN_0056d320(uVar7);
      FUN_00404380(aCStack_348,0x200,"%sSounds/%s",uVar7);
    }
    else {
      (*pcVar10)(pvVar8);
    }
    pvVar8 = FindFirstFileA(aCStack_348,&_Stack_148);
    if (pvVar8 != (HANDLE)0xffffffff) {
      (*pcVar10)(pvVar8);
      if ((*(byte *)(piVar5 + 1) & 8) == 0) {
        FUN_00452e60(aCStack_348);
        iVar4 = FUN_00452040(auStack_3d8,~*(byte *)(piVar5 + 1) & 1);
        *piVar5 = iVar4;
        FUN_00452ed0();
      }
      else {
        FUN_00453000(aCStack_348);
      }
      goto LAB_00452389;
    }
  }
  FUN_00453200();
LAB_00452389:
  if (-1 < *piVar5) {
    puVar11 = auStack_3dc;
    pfVar1 = (float *)(piVar5 + 0x27);
    FMOD::Sound::getDefaults
              (*(float **)(DAT_00dd98b8 + *piVar5 * 4),pfVar1,(float *)(auStack_3dc + -0x10),
               &iStack_3e0);
    piVar6 = local_3e4;
    fVar2 = *pfVar1;
    FUN_00450520();
    FUN_00624870();
    FMOD::Sound::setDefaults(*(float *)(DAT_00dd98b8 + *piVar5 * 4),fVar2,unaff_EDI,(int)piVar6);
    FMOD::Sound::getLength(*(uint **)(DAT_00dd98b8 + *piVar5 * 4),(uint)&ppiStack_3f8);
    fVar2 = (float)(int)puVar11;
    if ((int)puVar11 < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    piVar5[2] = (int)(fVar2 / *pfVar1);
    piVar5[0x28] = (int)puVar11;
  }
  return;
}

