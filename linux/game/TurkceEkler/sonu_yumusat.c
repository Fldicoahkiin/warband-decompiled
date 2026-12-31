// TurkceEkler::sonu_yumusat(rglString&)  Linux 0xead600

/* TurkceEkler::sonu_yumusat(rglString&) */

undefined4 TurkceEkler::sonu_yumusat(rglString *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  char *pcVar4;
  long in_FS_OFFSET;
  rglString local_b8 [152];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  iVar1 = *(int *)(param_1 + 0x14);
  if (iVar1 < 2) {
    uVar2 = 0;
  }
  else {
    rglString::get_substring((int *)local_b8,(int *)param_1);
                    /* try { // try from 00ead657 to 00ead74e has its CatchHandler @ 00ead759 */
    uVar2 = rglString::same_as(local_b8,(rglString *)c_);
    if ((char)uVar2 == '\0') {
      pcVar4 = (char *)rglString::operator[](param_1,iVar1 - 1);
      if (*pcVar4 == 'p') {
        puVar3 = (undefined1 *)rglString::operator[](param_1,iVar1 - 1U);
        *puVar3 = 0x62;
      }
      else {
        pcVar4 = (char *)rglString::operator[](param_1,iVar1 - 1U);
        if (*pcVar4 == 't') {
          puVar3 = (undefined1 *)rglString::operator[](param_1,iVar1 - 1U);
          *puVar3 = 100;
        }
        else {
          pcVar4 = (char *)rglString::operator[](param_1,iVar1 - 1U);
          if (*pcVar4 != 'k') {
            rglString::~rglString(local_b8);
            goto LAB_00ead696;
          }
          puVar3 = (undefined1 *)rglString::operator[](param_1,iVar1 - 1);
          *puVar3 = 0;
          rglString::append(param_1,(rglString *)g_);
        }
      }
    }
    else {
      puVar3 = (undefined1 *)rglString::operator[](param_1,iVar1 - 2);
      *puVar3 = 99;
      puVar3 = (undefined1 *)rglString::operator[](param_1,iVar1 - 1);
      *puVar3 = 0;
    }
    uVar2 = 1;
    rglString::~rglString(local_b8);
  }
LAB_00ead696:
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar2;
}

