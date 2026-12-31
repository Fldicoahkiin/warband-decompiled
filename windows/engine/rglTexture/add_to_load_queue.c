// rglTexture::add_to_load_queue()  Windows 0x455580

void __fastcall FUN_00455580(int param_1)

{
  undefined4 uVar1;
  HANDLE hFindFile;
  undefined1 *puVar2;
  uint uVar3;
  char *pcVar4;
  undefined1 *local_5d4;
  undefined4 local_5d0 [36];
  CHAR local_540 [1024];
  _WIN32_FIND_DATAA local_140;
  
  local_5d4 = (undefined1 *)0x0;
  if ((*(int *)(param_1 + 0x9c) != 0) || (*(int *)(param_1 + 0xdc) != 0)) {
    uVar1 = FUN_00452f30();
    uVar1 = FUN_00452f30(uVar1);
    FUN_00404380(local_540,0x400,"%sTextures/%s",uVar1);
    hFindFile = FindFirstFileA(local_540,&local_140);
    if (hFindFile != (HANDLE)0xffffffff) {
      FindClose(hFindFile);
      goto LAB_00455644;
    }
  }
  if (*(char *)(param_1 + 0xe0) == '\0') {
    uVar1 = FUN_00452f30();
    uVar1 = FUN_0056d320(uVar1);
    pcVar4 = "%sTextures/%s";
  }
  else {
    uVar1 = FUN_00452f30();
    uVar1 = FUN_0056d320(uVar1);
    pcVar4 = "%sTexturesHD/%s";
  }
  FUN_00404380(local_540,0x400,pcVar4,uVar1);
LAB_00455644:
  puVar2 = (undefined1 *)FUN_00624936(0xa0);
  if (puVar2 == (undefined1 *)0x0) {
    local_5d4 = (undefined1 *)0x0;
    puVar2 = local_5d4;
  }
  else {
    FUN_00452e60(local_540);
    FUN_00452e40((undefined4 *)(puVar2 + 4));
    FUN_00452fb0(puVar2 + 4,local_5d0);
    *(undefined4 *)(puVar2 + 0x94) = 0;
    *(undefined4 *)(puVar2 + 0x98) = 0;
    *puVar2 = 0;
    *(int *)(puVar2 + 0x9c) = param_1;
    local_5d4 = puVar2;
    FUN_00452ed0();
  }
  if (DAT_00861990 != 0) {
    FUN_0046b610(1);
  }
  if (DAT_0086c280 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = DAT_0086c288 - DAT_0086c280 >> 2;
  }
  if ((uint)((int)DAT_0086c284 - DAT_0086c280 >> 2) < uVar3) {
    *DAT_0086c284 = puVar2;
    DAT_0086c284 = DAT_0086c284 + 1;
  }
  else {
    FUN_00438900(DAT_0086c284,1,&local_5d4);
  }
  if (DAT_00861990 != 0) {
    FUN_0046b630(1);
  }
  *(undefined4 *)(param_1 + 0xe4) = 1;
  return;
}

