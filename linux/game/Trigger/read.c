// Trigger::read(rglIO_Stream&, char const*, int)  Linux 0xeddd70

/* Trigger::read(rglIO_Stream&, char const*, int) */

void __thiscall Trigger::read(Trigger *this,rglIO_Stream *param_1,char *param_2,int param_3)

{
  long in_FS_OFFSET;
  rglString arStack_2d8 [160];
  char local_238 [520];
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  (**(code **)(*(long *)param_1 + 0xb0))(param_1,this);
  (**(code **)(*(long *)param_1 + 0xb0))(param_1,this + 4);
  (**(code **)(*(long *)param_1 + 0xb0))(param_1,this + 8);
  Statement_block::read((Statement_block *)(this + 0x10),param_1);
  Statement_block::read((Statement_block *)(this + 0xb8),param_1);
  __snprintf_chk(local_238,0x200,1,0x200,"%s trigger no: %d conditions",param_2,param_3);
  rglString::rglString(arStack_2d8,local_238);
                    /* try { // try from 00edde2e to 00edde32 has its CatchHandler @ 00eddebc */
  rglString::operator=((rglString *)(this + 0x20),arStack_2d8);
  rglString::~rglString(arStack_2d8);
  __snprintf_chk(local_238,0x200,1,0x200,"%s trigger no: %d consequences",param_2,param_3);
  rglString::rglString(arStack_2d8,local_238);
                    /* try { // try from 00edde84 to 00edde88 has its CatchHandler @ 00eddeb7 */
  rglString::operator=((rglString *)(this + 200),arStack_2d8);
  rglString::~rglString(arStack_2d8);
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

