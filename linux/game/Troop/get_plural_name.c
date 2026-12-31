// Troop::get_plural_name() const  Linux 0x1056e10

/* Troop::get_plural_name() const */

Troop * __thiscall Troop::get_plural_name(Troop *this)

{
  Troop *pTVar1;
  Troop *pTVar2;
  long in_FS_OFFSET;
  rglString arStack_158 [160];
  rglString local_b8 [152];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  rglString::rglString(arStack_158,"_pl");
                    /* try { // try from 01056e4e to 01056e52 has its CatchHandler @ 01056eb2 */
  rglString::operator+(local_b8,(rglString *)(this + 0x1d0),arStack_158);
                    /* try { // try from 01056e60 to 01056e64 has its CatchHandler @ 01056ead */
  pTVar1 = (Troop *)Language_Manager::get_data_text((Language_Manager *)&language_manager,local_b8);
  rglString::~rglString(local_b8);
  rglString::~rglString(arStack_158);
  pTVar2 = this + 0xa0;
  if (pTVar1 != (Troop *)0x0) {
    pTVar2 = pTVar1;
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return pTVar2;
}

