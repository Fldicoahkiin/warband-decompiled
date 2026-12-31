// rglText_box::is_language_chinese()  macOS 0x100a1f89a

ulong FUN_100a1f89a(void)

{
  int iVar1;
  undefined8 unaff_R14;
  undefined7 uVar3;
  ulong uVar2;
  undefined1 local_150 [8];
  char *local_148;
  int local_13c;
  char local_138 [128];
  undefined1 local_b8 [8];
  char *local_b0;
  int local_a4;
  char local_a0 [128];
  long local_20;
  
  local_20 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_100ab1754(local_b8,&DAT_1014a3f90);
  uVar3 = (undefined7)((ulong)unaff_R14 >> 8);
  if (local_a4 != 0) {
    iVar1 = _strcmp(local_b0,"cns");
    if (iVar1 == 0) {
      uVar2 = CONCAT71(uVar3,1);
      goto LAB_100a1f93c;
    }
  }
  FUN_100ab1754(local_150,&DAT_1014a3f90);
  if (local_13c == 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = _strcmp(local_148,"cnt");
    uVar2 = CONCAT71(uVar3,iVar1 == 0);
  }
  if (local_148 != local_138) {
    _free(local_148);
  }
LAB_100a1f93c:
  if (local_b0 != local_a0) {
    _free(local_b0);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_20) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar2 & 0xffffffff;
}

