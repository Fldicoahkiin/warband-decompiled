// Simple_trigger::read(rglIO_Stream&, char const*, int)  Linux 0xede630

/* Simple_trigger::read(rglIO_Stream&, char const*, int) */

void __thiscall
Simple_trigger::read(Simple_trigger *this,rglIO_Stream *param_1,char *param_2,int param_3)

{
  long in_FS_OFFSET;
  rglString arStack_2d8 [160];
  char local_238 [520];
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  (**(code **)(*(long *)param_1 + 0xb0))(param_1,this);
  Statement_block::read((Statement_block *)(this + 8),param_1);
  __snprintf_chk(local_238,0x200,1,0x200,"%s trigger no: %d",param_2,param_3);
  rglString::rglString(arStack_2d8,local_238);
                    /* try { // try from 00ede6bd to 00ede6c1 has its CatchHandler @ 00ede6f0 */
  rglString::operator=((rglString *)(this + 0x18),arStack_2d8);
  rglString::~rglString(arStack_2d8);
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

