// Conversation_manager::start_new(int, int, int, int, bool)  macOS 0x100908d9c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100908d9c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined1 param_5)

{
  undefined1 *puVar1;
  long lVar2;
  long lVar3;
  
  lVar2 = DAT_1018450c0;
  lVar3 = 0;
  DAT_1037e04e4 = param_1;
  DAT_1037e04e8 = param_3;
  DAT_103834500 = param_5;
  *(undefined4 *)(DAT_1018450c0 + 0x774) = 0;
  *(undefined8 *)(lVar2 + 0x820) = *(undefined8 *)(lVar2 + 0x818);
  *(undefined4 *)(lVar2 + 0x198ac) = 0;
  do {
    *(undefined4 *)(lVar2 + 0x198c4 + lVar3) = 0;
    puVar1 = *(undefined1 **)(lVar2 + 0x198b8 + lVar3);
    if (puVar1 != (undefined1 *)0x0) {
      *puVar1 = 0;
    }
    lVar3 = lVar3 + 0x98;
  } while (lVar3 != 0x2f8);
  *(undefined1 *)(lVar2 + 0x19ba8) = 0;
  _DAT_1037e04f8 = 0;
  _DAT_1037e04f0 = 0xffffffffffffffff;
  DAT_1037e04e0 = param_4;
  DAT_1037e04ec = param_2;
  FUN_100908e36(&DAT_1037e04d0);
  return;
}

