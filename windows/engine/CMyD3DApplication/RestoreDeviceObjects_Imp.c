// CMyD3DApplication::RestoreDeviceObjects_Imp()  Windows 0x594e20

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_00594e20(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  int *piVar3;
  int **ppiVar4;
  undefined4 uStack_b0;
  int *piStack_ac;
  int *piStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  
  uStack_a0 = 0x594e34;
  FUN_0040b880();
  piStack_a8 = *(int **)(param_1 + 0xc);
  uStack_a0 = 0;
  uStack_a4 = 0x89;
  piStack_ac = (int *)0x594e49;
  (**(code **)(*piStack_a8 + 0xe4))();
  piStack_ac = (int *)0x2;
  uStack_b0 = 0x16;
  (**(code **)(**(int **)(param_1 + 0xc) + 0xe4))(*(int **)(param_1 + 0xc));
  FUN_00586c60();
  DAT_00a6ed00 = *(int **)(param_1 + 0xc);
  FUN_005876f0();
  DAT_00a6ebe8 = 0;
  if ((DAT_02dab8c4 == '\0') &&
     ((DAT_00870be8 == '\0' || ((DAT_00870be9 == '\0' && (_DAT_0086152c < _DAT_0087aa80)))))) {
    iVar2 = FUN_0061fd80((int)&uStack_b0 + 3);
    if ((iVar2 == 0) && (uStack_b0._3_1_ != '\0')) {
      iVar2 = FUN_0061fe40(DAT_00a6ed00,&piStack_ac);
      if (iVar2 == 0) {
        iVar2 = FUN_00620140(piStack_ac,(int)&uStack_b0 + 2);
        if ((iVar2 == 0) && (uStack_b0._2_1_ != '\0')) {
          DAT_00a6ebe8 = 1;
          FUN_006205c0(piStack_ac,0x3f99999a);
        }
      }
      FUN_0061ff00(piStack_ac);
    }
  }
  FUN_00593990();
  FUN_0043d890(DAT_008b84b4);
  FUN_004590e0();
  FUN_00452e60("cursor");
  iVar2 = FUN_0043ce50(&piStack_a8,1);
  FUN_00452ed0();
  FUN_00454b80(0,&DAT_02dab540);
  if ((*(undefined4 **)(iVar2 + 0xcc) != (undefined4 *)0x0) && (*(char *)(iVar2 + 0xa0) != '\0')) {
    piVar3 = (int *)**(undefined4 **)(iVar2 + 0xcc);
    ppiVar4 = &piStack_ac;
    (**(code **)(*piVar3 + 0x48))(piVar3,0,ppiVar4);
    (**(code **)(*DAT_00a6ed00 + 0x28))(DAT_00a6ed00,1,1,ppiVar4);
    (**(code **)(*DAT_00a6ed00 + 0x30))(DAT_00a6ed00,1);
    if (DAT_00dd9b8c != 0) {
      piVar3 = (int *)FUN_00407060();
      uVar1 = (**(code **)(*(int *)(&DAT_00dd9af0)[*piVar3] + 0x28))();
      FUN_00459100(uVar1);
    }
    if (piStack_ac != (int *)0x0) {
      (**(code **)(*piStack_ac + 8))(piStack_ac);
    }
  }
  iVar2 = DAT_008b84b8;
  *(undefined4 *)(DAT_008b84b8 + 0xc) = 0;
  *(undefined4 *)(iVar2 + 0x10) = 0;
  _memset((void *)(iVar2 + 0x14),0,0x40);
  return 0;
}

