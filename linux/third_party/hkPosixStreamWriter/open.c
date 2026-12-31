// hkPosixStreamWriter::open(char const*, int, int)  Linux 0x10fcef0

/* hkPosixStreamWriter::open(char const*, int, int) */

hkPosixStreamWriter * hkPosixStreamWriter::open(char *param_1,int param_2,int param_3)

{
  int iVar1;
  hkPosixStreamWriter *phVar2;
  undefined4 in_register_00000014;
  undefined8 *in_FS_OFFSET;
  
  iVar1 = ::open(param_1,param_2,CONCAT44(in_register_00000014,param_3));
  if (iVar1 < 0) {
    phVar2 = (hkPosixStreamWriter *)0x0;
  }
  else {
    phVar2 = (hkPosixStreamWriter *)
             (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                       (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x18);
    hkPosixStreamWriter(phVar2,iVar1,1);
  }
  return phVar2;
}

