// FUN_0056d7a0  Windows 0x56d7a0

int FUN_0056d7a0(undefined4 param_1)

{
  int iVar1;
  int *unaff_retaddr;
  int *piStack_20;
  undefined4 uStack_1c;
  wchar_t *pwStack_18;
  undefined1 *puStack_14;
  undefined1 local_10 [12];
  char *pcStack_4;
  
  puStack_14 = local_10;
  pwStack_18 = 
  L"䒋ᐤࢋᒍ判咋ᰤ偒䆋＠藐糀昿㲃ࠤ୴垸܀莀ჄჂ謀⑌嘈璋␤譗⑼嘤坑২ௗ茀ೄ咍ࠤ왒㝄ÿᗿ\xe2a4{㍟廀쒃숐\x10쳌쳌菌峬啓坖\xf18b躋ͼ"
  ;
  Ordinal_8();
  uStack_1c = param_1;
  piStack_20 = unaff_retaddr;
  pwStack_18 = (wchar_t *)&puStack_14;
  iVar1 = (**(code **)(*unaff_retaddr + 0x20))();
  if (-1 < iVar1) {
    if ((short)piStack_20 != 8) {
      return -0x7ff8ffa9;
    }
    _wcstombs(pcStack_4,pwStack_18,(size_t)unaff_retaddr);
    (pcStack_4 + -1)[(int)unaff_retaddr] = '\0';
    Ordinal_9(&piStack_20);
    iVar1 = 0;
  }
  return iVar1;
}

