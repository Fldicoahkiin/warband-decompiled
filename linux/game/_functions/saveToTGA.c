// saveToTGA(int*, hkOstream&, int, int)  Linux 0x1116730

/* saveToTGA(int*, hkOstream&, int, int) */

undefined8 saveToTGA(int *param_1,hkOstream *param_2,int param_3,int param_4)

{
  long in_FS_OFFSET;
  undefined1 auStack_48 [2];
  undefined1 local_46;
  undefined2 local_3c;
  undefined2 local_3a;
  undefined1 local_38;
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  hkString::memSet(auStack_48,0,0x12);
  local_3c = (undefined2)param_3;
  local_46 = 2;
  local_3a = (undefined2)param_4;
  local_38 = 0x20;
  hkOstream::write((char *)param_2,(int)auStack_48);
  hkOstream::write((char *)param_2,(int)param_1);
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return 1;
}

