// rglResource_manager::get_default_material()  Linux 0xed4740

/* rglResource_manager::get_default_material() */

long __thiscall rglResource_manager::get_default_material(rglResource_manager *this)

{
  long lVar1;
  undefined8 uVar2;
  long in_FS_OFFSET;
  rglString arStack_a8 [152];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  lVar1 = *(long *)(this + 0x590);
  if (lVar1 == 0) {
    rglString::rglString(arStack_a8,"default");
                    /* try { // try from 00ed479e to 00ed47a2 has its CatchHandler @ 00ed47c0 */
    uVar2 = get_material(this,arStack_a8);
    *(undefined8 *)(this + 0x590) = uVar2;
    rglString::~rglString(arStack_a8);
    lVar1 = *(long *)(this + 0x590);
  }
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return lVar1;
}

