// rglRenderer::restore_hardcoded_fxs_Imp()  Windows 0x42bb10

/* WARNING: Removing unreachable block (ram,0x0042beb4) */
/* WARNING: Removing unreachable block (ram,0x0042bec0) */

void __fastcall FUN_0042bb10(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  LPCSTR pCVar5;
  HANDLE hFindFile;
  LPCSTR lpText;
  int iVar6;
  undefined4 unaff_EDI;
  undefined4 *puVar7;
  char *pcVar8;
  UINT uType;
  int *piVar9;
  undefined1 auStack_a98 [8];
  undefined1 auStack_8c0 [80];
  _WIN32_FIND_DATAA _Stack_870;
  undefined1 auStack_670 [512];
  undefined1 auStack_470 [512];
  undefined1 auStack_270 [620];
  
  if (DAT_008b8270 != 0) {
    piVar1 = (int *)(param_1 + 0x18af74);
    while( true ) {
      if ((int *)*piVar1 != (int *)0x0) {
        (**(code **)(*(int *)*piVar1 + 8))();
        *piVar1 = 0;
      }
      iVar3 = D3DXCreateEffectFromFileA(DAT_00a6ed00,"earlyZ.fxo");
      if (-1 < iVar3) break;
      if (iVar3 == -0x7ff8fff2) {
        FUN_00455da0("Error on creating shaders: Out of video memory!",(char)unaff_EDI);
      }
      else {
        iVar3 = MessageBoxA((HWND)0x0,"Error loading earlyZ shaders!","earlyz.fxo",0x15);
        if (iVar3 != 4) {
          FUN_00455da0("Exiting...",(char)unaff_EDI);
        }
      }
    }
    uVar4 = (**(code **)(*(int *)*piVar1 + 0x34))();
    *(undefined4 *)(param_1 + 0x1802b0) = uVar4;
    uVar4 = (**(code **)(*(int *)*piVar1 + 0x34))();
    *(undefined4 *)(param_1 + 0x1802b8) = uVar4;
    uVar4 = (**(code **)(*(int *)*piVar1 + 0x34))();
    *(undefined4 *)(param_1 + 0x1802c0) = uVar4;
    uVar4 = (**(code **)(*(int *)*piVar1 + 0x34))((int *)*piVar1);
    *(undefined4 *)(param_1 + 0x1802c8) = uVar4;
    uVar4 = (**(code **)(*(int *)*piVar1 + 0x34))
                      ((int *)*piVar1,"earlyz_normal_solid_shader_Instanced");
    *(undefined4 *)(param_1 + 0x1802b4) = uVar4;
    piVar9 = (int *)*piVar1;
    uVar4 = (**(code **)(*piVar9 + 0x34))(piVar9,"earlyz_normal_alphatested_shader_Instanced");
    *(undefined4 *)(param_1 + 0x1802bc) = uVar4;
    *(undefined4 *)(param_1 + 0x1802c4) = 0;
    *(undefined4 *)(param_1 + 0x1802cc) = 0;
    FUN_004536e0();
    FUN_00452e60();
    FUN_00453740();
    FUN_00452ed0();
    pCVar5 = (LPCSTR)FUN_00452f30();
    hFindFile = FindFirstFileA(pCVar5,&_Stack_870);
    if (hFindFile == (HANDLE)0xffffffff) {
      FUN_00453000();
    }
    else {
      FindClose(hFindFile);
    }
    piVar2 = (int *)(param_1 + 0x18af78);
    while( true ) {
      if (DAT_01d9e458 < 0.01) {
        DAT_01d9e458 = 128.0;
      }
      FUN_00404380(&_Stack_870,0x200,"((int)%d)",DAT_01d9e454);
      FUN_00404380(auStack_470,0x200,"(float4( %.5ff, %.5ff, %.5ff, %.5ff ))",(double)DAT_01d9e458,
                   (double)DAT_01d9e45c,(double)DAT_01d9e460,(double)DAT_01d9e464);
      FUN_00404380(auStack_670,0x200,"(float4( %.5f, %.5f, %.5f, %.5f ))",(double)DAT_01d9e468,
                   (double)DAT_01d9e46c,(double)DAT_01d9e470,(double)DAT_01d9e474);
      FUN_00404380(auStack_270,0x200,"(float4( %.5f, %.5f, %.5f, %.5f ))",(double)DAT_01d9e478,
                   (double)DAT_01d9e47c,(double)DAT_01d9e480,(double)DAT_01d9e484);
      if ((int *)*piVar2 != (int *)0x0) {
        (**(code **)(*(int *)*piVar2 + 8))();
        *piVar2 = 0;
      }
      uVar4 = DAT_00a6ed00;
      FUN_00452f30(auStack_a98 + 8);
      iVar3 = D3DXCreateEffectFromFileA(uVar4);
      if (-1 < iVar3) break;
      FUN_00452e60();
      FUN_00452e60();
      FUN_00453740();
      FUN_00452ed0();
      FUN_00453780();
      if (iVar3 == -0x7ff8fff2) {
        pcVar8 = "Error on creating shaders: Out of video memory!";
LAB_0042bf7c:
        FUN_00455da0(pcVar8,(char)piVar9);
      }
      else {
        uType = 0x15;
        pCVar5 = (LPCSTR)FUN_00452f30();
        lpText = (LPCSTR)FUN_00452f30();
        iVar3 = MessageBoxA((HWND)0x0,lpText,pCVar5,uType);
        if (iVar3 != 4) {
          pcVar8 = "Exiting...";
          goto LAB_0042bf7c;
        }
      }
      FUN_00452ed0();
    }
    *(undefined4 *)(param_1 + 0x18af98) = 1;
    (**(code **)(*(int *)*piVar2 + 0x11c))((int *)*piVar2,DAT_008b84b8);
    (**(code **)(*(int *)*piVar1 + 0x11c))((int *)*piVar1,DAT_008b84b8);
    iVar3 = DAT_008b84b8;
    iVar6 = 0;
    *(undefined4 *)(DAT_008b84b8 + 0xc) = 0;
    *(undefined4 *)(iVar3 + 0x10) = 0;
    _memset((void *)(iVar3 + 0x14),0,0x40);
    puVar7 = (undefined4 *)(param_1 + 0x18af80);
    *puVar7 = 0;
    *(undefined4 *)(param_1 + 0x18af84) = 0;
    *(undefined4 *)(param_1 + 0x18af88) = 0;
    *(undefined4 *)(param_1 + 0x18af8c) = 0;
    *(undefined4 *)(param_1 + 0x18af90) = 0;
    do {
      FUN_00404380(auStack_8c0,0x40,"postFX_texture%d",iVar6);
      uVar4 = (**(code **)(*(int *)*piVar2 + 0x24))();
      *puVar7 = uVar4;
      iVar6 = iVar6 + 1;
      puVar7 = puVar7 + 1;
    } while (iVar6 < 5);
    *(undefined4 *)(param_1 + 0x180280) = 0;
    (**(code **)(*(int *)*piVar2 + 0x24))();
    FUN_00452ed0();
  }
  return;
}

