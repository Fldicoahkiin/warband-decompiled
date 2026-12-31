// hkStringBuf::indexOf(char const*, int, int) const  Linux 0x11000b0

/* hkStringBuf::indexOf(char const*, int, int) const */

int hkStringBuf::indexOf(char *param_1,int param_2,int param_3)

{
  long extraout_RAX;
  undefined4 in_register_00000034;
  
  hkString::strStr((char *)((long)param_3 + *(long *)param_1),
                   (char *)CONCAT44(in_register_00000034,param_2));
  if (extraout_RAX == 0) {
    return -1;
  }
  return (int)extraout_RAX - *(int *)param_1;
}

