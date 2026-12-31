// Item::get_name(char*) const  Linux 0xedf270

/* Item::get_name(char*) const */

void __thiscall Item::get_name(Item *this,char *param_1)

{
  Item IVar1;
  rglString *prVar2;
  undefined8 uVar3;
  rglString *prVar4;
  undefined8 uVar5;
  long lVar6;
  long in_FS_OFFSET;
  rglString arStack_b8 [152];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  if (*(int *)this < 0) {
    builtin_strncpy(param_1,"ERROR: INVALID ITEM",0x14);
  }
  else {
    IVar1 = this[7];
    lVar6 = (long)*(int *)this * 0xd28 + item_kinds;
    prVar2 = (rglString *)
             Language_Manager::get_data_text
                       ((Language_Manager *)&language_manager,(rglString *)(lVar6 + 0x130));
    prVar4 = (rglString *)(lVar6 + 0x98);
    if (prVar2 != (rglString *)0x0) {
      prVar4 = prVar2;
    }
    rglString::rglString(arStack_b8,prVar4);
                    /* try { // try from 00edf2dd to 00edf344 has its CatchHandler @ 00edf3c8 */
    rglString::replace_underscores_with_spaces(arStack_b8);
    if (IVar1 == (Item)0x0) {
      uVar3 = rglString::char_p(arStack_b8);
      snprintf(param_1,0x80,"%s",uVar3);
    }
    else {
      uVar3 = rglString::char_p(arStack_b8);
      prVar4 = (rglString *)
               Language_Manager::get_data_text
                         ((Language_Manager *)&language_manager,
                          (rglString *)(item_modifiers + (ulong)(byte)IVar1 * 0x138 + 0x98));
      if (prVar4 == (rglString *)0x0) {
        prVar4 = (rglString *)(item_modifiers + (ulong)(byte)IVar1 * 0x138);
      }
      uVar5 = rglString::char_p(prVar4);
      __snprintf_chk(param_1,0x80,1,0xffffffffffffffff,uVar5,uVar3);
    }
    rglString::~rglString(arStack_b8);
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

