// Request::SendHTTP(rglString const&, unsigned char const*, int, HTTPRequest*, bool)  macOS 0x10090d168

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10090d168(long param_1,undefined8 param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  undefined1 *puVar4;
  undefined1 local_c0 [8];
  undefined1 *local_b8;
  undefined1 local_a8 [128];
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_100c10798;
  lVar2 = _curl_easy_init();
  if ((_DAT_10145ca98 & 1) == 0) {
    _DAT_10145ca98 = 0;
  }
  else {
    *DAT_10145caa8 = 0;
    _DAT_10145caa0 = 0;
  }
  if (lVar2 != 0) {
    lVar3 = param_1 + 8;
    if (*(long *)(param_1 + 8) != 0) {
      lVar3 = *(long *)(param_1 + 8);
    }
    _curl_easy_setopt(lVar2,0x2712,lVar3);
    _curl_easy_setopt(lVar2,0x4e2b,FUN_10090d122);
    iVar1 = _curl_easy_perform(lVar2);
    if (iVar1 == 6) {
      FUN_100a670f3("Please check your internet connection.");
    }
    puVar4 = &DAT_10145ca99;
    if ((_DAT_10145ca98 & 1) != 0) {
      puVar4 = DAT_10145caa8;
    }
    FUN_100ab16ee(local_c0,puVar4);
    FUN_100ab192e(param_2,local_c0);
    if (local_b8 != local_a8) {
      _free(local_b8);
    }
    _curl_easy_cleanup(lVar2);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_28) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

