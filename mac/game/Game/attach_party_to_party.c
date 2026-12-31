// Game::attach_party_to_party(int, int)  macOS 0x10091925a

void FUN_10091925a(long param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  long lVar2;
  long lVar3;
  undefined4 local_2c;
  
  lVar3 = param_1 + 0x870;
  local_2c = param_2;
  lVar2 = FUN_100909698(lVar3);
  if (*(int *)(lVar2 + 0x2a8) != param_3) {
    lVar2 = FUN_100909698(lVar3,param_2);
    if (-1 < *(int *)(lVar2 + 0x2a8)) {
      FUN_10090ec14(param_1,param_2);
    }
    lVar2 = FUN_100909698(lVar3,param_2);
    *(int *)(lVar2 + 0x2a8) = param_3;
    lVar2 = FUN_100909698(lVar3,param_3);
    puVar1 = *(undefined4 **)(lVar2 + 0x298);
    if (puVar1 == *(undefined4 **)(lVar2 + 0x2a0)) {
      FUN_1008e56ae(lVar2 + 0x290,&local_2c);
    }
    else {
      *puVar1 = param_2;
      *(undefined4 **)(lVar2 + 0x298) = puVar1 + 1;
    }
    lVar3 = FUN_100909698(lVar3,param_3);
    *(undefined1 *)(lVar3 + 0x288) = 1;
  }
  return;
}

