// TurkceEkler::sonHarf(rglString const&)  Linux 0xeab150

/* TurkceEkler::sonHarf(rglString const&) */

TurkceEkler * __thiscall TurkceEkler::sonHarf(TurkceEkler *this,rglString *param_1)

{
  char cVar1;
  long in_FS_OFFSET;
  rglString local_c8 [152];
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  if (*(int *)(param_1 + 0x14) < 2) {
LAB_00eab250:
    rglString::get_substring((int *)this,(int *)param_1);
  }
  else {
    rglString::get_substring((int *)local_c8,(int *)param_1);
                    /* try { // try from 00eab1bb to 00eab23a has its CatchHandler @ 00eab306 */
    cVar1 = rglString::same_as(local_c8,(rglString *)c_);
    if (cVar1 == '\0') {
      cVar1 = rglString::same_as(local_c8,(rglString *)g_);
      if (cVar1 == '\0') {
        cVar1 = rglString::same_as(local_c8,(rglString *)i_);
        if (cVar1 == '\0') {
          cVar1 = rglString::same_as(local_c8,(rglString *)o_);
          if (cVar1 == '\0') {
            cVar1 = rglString::same_as(local_c8,(rglString *)s_);
            if (cVar1 == '\0') {
              cVar1 = rglString::same_as(local_c8,(rglString *)u_);
              if (cVar1 == '\0') {
                rglString::~rglString(local_c8);
                goto LAB_00eab250;
              }
              rglString::rglString((rglString *)this,(rglString *)u_);
            }
            else {
              rglString::rglString((rglString *)this,(rglString *)s_);
            }
          }
          else {
            rglString::rglString((rglString *)this,(rglString *)o_);
          }
        }
        else {
          rglString::rglString((rglString *)this,(rglString *)i_);
        }
      }
      else {
                    /* try { // try from 00eab278 to 00eab2fb has its CatchHandler @ 00eab306 */
        rglString::rglString((rglString *)this,(rglString *)g_);
      }
    }
    else {
      rglString::rglString((rglString *)this,(rglString *)c_);
    }
    rglString::~rglString(local_c8);
  }
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return this;
}

