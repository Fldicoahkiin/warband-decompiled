// FUN_0058c830  Windows 0x58c830

void __fastcall FUN_0058c830(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  code *pcVar4;
  float *unaff_EBX;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int local_4b4;
  double local_4b0;
  undefined1 local_4a0 [8];
  undefined1 local_498 [144];
  undefined1 local_408 [512];
  undefined1 local_208 [516];
  
  local_4b0 = (double)CONCAT44(local_4b0._4_4_,param_1 + 0x14);
  iVar5 = *(int *)(param_1 + 0x14) * 0xfc8 + *(int *)(DAT_008b82a0 + 0x140f0);
  puVar6 = (undefined4 *)(param_1 + 0x5a8);
  local_4b4 = iVar5 + 0x298;
  iVar7 = 0;
  do {
    FUN_0058ba70();
    uVar1 = local_4b0._0_4_;
    uVar2 = FUN_00624870();
    FUN_00404380(local_208,0x200,"%s:  %d",local_408,uVar2);
    FUN_00452e60(local_208);
    (**(code **)(*(int *)puVar6[-7] + 200))(local_4a0,local_498);
    FUN_00452ed0();
    if (*(int *)(iVar5 + 0x2c4) < 1) {
LAB_0058c95e:
      pcVar4 = *(code **)(*(int *)*puVar6 + 0xd8);
    }
    else {
      local_4b0 = (double)*unaff_EBX;
      local_4b4 = 0x1b;
      iVar3 = FUN_0048b5d0(uVar1,&local_4b4,1);
      if (((double)*(int *)(&DAT_00815010 + iVar3 * 4) < local_4b0) || ((&DAT_008b8274)[iVar7] == 0)
         ) goto LAB_0058c95e;
      iVar3 = FUN_0058bc60(iVar7);
      if (*(int *)(iVar5 + 0x2c4) < iVar3) goto LAB_0058c95e;
      pcVar4 = *(code **)(*(int *)*puVar6 + 0xdc);
    }
    (*pcVar4)();
    local_4b4 = local_4b4 + 4;
    iVar7 = iVar7 + 1;
    puVar6 = puVar6 + 1;
    if (6 < iVar7) {
      return;
    }
  } while( true );
}

