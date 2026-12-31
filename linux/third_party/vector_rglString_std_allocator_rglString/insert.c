// std::vector<rglString, std::allocator<rglString>>::insert(__gnu_cxx::__normal_iterator<rglString const*, std::vector<rglString, std::allocator<rglString>>>, rglString const&)  Linux 0xf4e3e0

/* std::vector<rglString, std::allocator<rglString> >::insert(__gnu_cxx::__normal_iterator<rglString
   const*, std::vector<rglString, std::allocator<rglString> > >, rglString const&) */

rglString * __thiscall
std::vector<rglString,std::allocator<rglString>>::insert
          (vector<rglString,std::allocator<rglString>> *this,rglString *param_2,rglString *param_3)

{
  long lVar1;
  rglString *this_00;
  long lVar2;
  long lVar3;
  long in_FS_OFFSET;
  rglString arStack_b8 [152];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  lVar1 = *(long *)this;
  this_00 = *(rglString **)(this + 8);
  if ((this_00 == *(rglString **)(this + 0x10)) || (this_00 != param_2)) {
    if (this_00 == *(rglString **)(this + 0x10)) {
      _M_insert_aux<rglString_const&>(this,param_2);
    }
    else {
      rglString::rglString(arStack_b8,param_3);
                    /* try { // try from 00f4e438 to 00f4e43c has its CatchHandler @ 00f4e4aa */
      _M_insert_aux<rglString_const&>(this,param_2,arStack_b8);
      rglString::~rglString(arStack_b8);
    }
    lVar2 = *(long *)this;
  }
  else {
    lVar3 = 0;
    lVar2 = lVar1;
    if (this_00 != (rglString *)0x0) {
      rglString::rglString(this_00,param_3);
      lVar3 = *(long *)(this + 8);
      lVar2 = *(long *)this;
    }
    *(long *)(this + 8) = lVar3 + 0x98;
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_2 + (lVar2 - lVar1);
}

