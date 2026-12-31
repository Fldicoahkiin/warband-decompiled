// Info_page::get_text() const  Linux 0xee2180

/* Info_page::get_text() const */

Info_page * __thiscall Info_page::get_text(Info_page *this)

{
  Info_page *pIVar1;
  Info_page *pIVar2;
  long in_FS_OFFSET;
  rglString arStack_158 [160];
  rglString local_b8 [152];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  rglString::rglString(arStack_158,"_text");
                    /* try { // try from 00ee21be to 00ee21c2 has its CatchHandler @ 00ee2222 */
  rglString::operator+(local_b8,(rglString *)(this + 0x130),arStack_158);
                    /* try { // try from 00ee21d0 to 00ee21d4 has its CatchHandler @ 00ee221d */
  pIVar1 = (Info_page *)
           Language_Manager::get_data_text((Language_Manager *)&language_manager,local_b8);
  rglString::~rglString(local_b8);
  rglString::~rglString(arStack_158);
  pIVar2 = this + 0x98;
  if (pIVar1 != (Info_page *)0x0) {
    pIVar2 = pIVar1;
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return pIVar2;
}

