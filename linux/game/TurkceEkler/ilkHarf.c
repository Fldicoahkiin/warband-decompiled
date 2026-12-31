// TurkceEkler::ilkHarf(rglString const&)  Linux 0xeac1c0

/* TurkceEkler::ilkHarf(rglString const&) */

TurkceEkler * __thiscall TurkceEkler::ilkHarf(TurkceEkler *this,rglString *param_1)

{
  char cVar1;
  long in_FS_OFFSET;
  int local_d0 [2];
  rglString local_c8 [152];
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  if (*(int *)(param_1 + 0x14) < 2) {
LAB_00eac2c8:
    local_d0[1] = 1;
    local_d0[0] = 0;
    rglString::get_substring(this,param_1,local_d0,local_d0 + 1);
  }
  else {
    local_d0[1] = 2;
    local_d0[0] = 0;
    rglString::get_substring(local_c8,param_1,local_d0,local_d0 + 1);
                    /* try { // try from 00eac22e to 00eac2b2 has its CatchHandler @ 00eac386 */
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
                goto LAB_00eac2c8;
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
                    /* try { // try from 00eac2f8 to 00eac37b has its CatchHandler @ 00eac386 */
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

