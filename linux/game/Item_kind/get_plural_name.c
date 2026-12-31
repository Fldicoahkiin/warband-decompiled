// Item_kind::get_plural_name() const  Linux 0x1056c90

/* Item_kind::get_plural_name() const */

Item_kind * __thiscall Item_kind::get_plural_name(Item_kind *this)

{
  Item_kind *pIVar1;
  long in_FS_OFFSET;
  rglString arStack_158 [160];
  rglString local_b8 [152];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  rglString::rglString(arStack_158,"_pl");
                    /* try { // try from 01056cce to 01056cd2 has its CatchHandler @ 01056d2e */
  rglString::operator+(local_b8,(rglString *)(this + 0x130),arStack_158);
                    /* try { // try from 01056ce0 to 01056ce4 has its CatchHandler @ 01056d29 */
  pIVar1 = (Item_kind *)
           Language_Manager::get_data_text((Language_Manager *)&language_manager,local_b8);
  rglString::~rglString(local_b8);
  rglString::~rglString(arStack_158);
  if (pIVar1 != (Item_kind *)0x0) {
    this = pIVar1;
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return this;
}

