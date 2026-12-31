// FUN_0136f7f0  Linux 0x136f7f0

ulong FUN_0136f7f0(int param_1,float *param_2,hkIstream *param_3)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  hkOstream *this;
  ulong uVar4;
  hkIstream *phVar5;
  long in_FS_OFFSET;
  undefined8 local_250;
  hkErrStream local_248 [32];
  char local_228 [520];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  switch(param_1) {
  default:
    hkErrStream::hkErrStream(local_248,local_228,0x200);
    this = (hkOstream *)
           hkOstream::operator<<((hkOstream *)local_248,"Class member unknown / unhandled: ");
    hkOstream::operator<<(this,param_1);
    iVar3 = hkErrorFwd::messageError
                      (0x19fca9ad,local_228,"Serialize/Xml/hkXmlObjectReader.cpp",0x118);
    if (iVar3 != 0) {
      pcVar1 = (code *)swi(3);
      uVar4 = (*pcVar1)();
      return uVar4;
    }
    hkErrStream::~hkErrStream(local_248);
    break;
  case 1:
    hkIstream::operator>>(param_3,(hkBool *)param_2);
    break;
  case 2:
    hkIstream::read(param_3,(int)param_2);
    break;
  case 3:
  case 4:
    hkIstream::operator>>(param_3,(int *)&local_250);
    *(char *)param_2 = (char)(undefined2)local_250;
    break;
  case 5:
    hkIstream::operator>>(param_3,(short *)param_2);
    break;
  case 6:
    hkIstream::operator>>(param_3,(ushort *)param_2);
    break;
  case 7:
    hkIstream::operator>>(param_3,(int *)param_2);
    break;
  case 8:
    hkIstream::operator>>(param_3,(uint *)param_2);
    break;
  case 9:
    hkIstream::operator>>(param_3,(long *)param_2);
    break;
  case 10:
    hkIstream::operator>>(param_3,(ulong *)param_2);
    break;
  case 0xb:
    hkIstream::operator>>(param_3,param_2);
    break;
  case 0xc:
  case 0xd:
    phVar5 = (hkIstream *)hkIstream::operator>>(param_3,param_2);
    phVar5 = (hkIstream *)hkIstream::operator>>(phVar5,param_2 + 1);
    phVar5 = (hkIstream *)hkIstream::operator>>(phVar5,param_2 + 2);
    hkIstream::operator>>(phVar5,param_2 + 3);
    break;
  case 0xe:
  case 0xf:
    hkString::memSet(param_2,0,0x30);
    phVar5 = (hkIstream *)hkIstream::operator>>(param_3,param_2);
    phVar5 = (hkIstream *)hkIstream::operator>>(phVar5,param_2 + 1);
    hkIstream::operator>>(phVar5,param_2 + 2);
    phVar5 = (hkIstream *)hkIstream::operator>>(param_3,param_2 + 4);
    phVar5 = (hkIstream *)hkIstream::operator>>(phVar5,param_2 + 5);
    hkIstream::operator>>(phVar5,param_2 + 6);
    phVar5 = (hkIstream *)hkIstream::operator>>(param_3,param_2 + 8);
    phVar5 = (hkIstream *)hkIstream::operator>>(phVar5,param_2 + 9);
    hkIstream::operator>>(phVar5,param_2 + 10);
    break;
  case 0x10:
    phVar5 = (hkIstream *)hkIstream::operator>>(param_3,param_2);
    phVar5 = (hkIstream *)hkIstream::operator>>(phVar5,param_2 + 1);
    hkIstream::operator>>(phVar5,param_2 + 2);
    phVar5 = (hkIstream *)hkIstream::operator>>(param_3,param_2 + 4);
    phVar5 = (hkIstream *)hkIstream::operator>>(phVar5,param_2 + 5);
    phVar5 = (hkIstream *)hkIstream::operator>>(phVar5,param_2 + 6);
    hkIstream::operator>>(phVar5,param_2 + 7);
    phVar5 = (hkIstream *)hkIstream::operator>>(param_3,param_2 + 8);
    phVar5 = (hkIstream *)hkIstream::operator>>(phVar5,param_2 + 9);
    hkIstream::operator>>(phVar5,param_2 + 10);
    param_2[0xb] = 0.0;
    param_2[3] = 0.0;
    break;
  case 0x11:
    phVar5 = (hkIstream *)hkIstream::operator>>(param_3,param_2);
    phVar5 = (hkIstream *)hkIstream::operator>>(phVar5,param_2 + 1);
    phVar5 = (hkIstream *)hkIstream::operator>>(phVar5,param_2 + 2);
    hkIstream::operator>>(phVar5,param_2 + 3);
    phVar5 = (hkIstream *)hkIstream::operator>>(param_3,param_2 + 4);
    phVar5 = (hkIstream *)hkIstream::operator>>(phVar5,param_2 + 5);
    phVar5 = (hkIstream *)hkIstream::operator>>(phVar5,param_2 + 6);
    hkIstream::operator>>(phVar5,param_2 + 7);
    phVar5 = (hkIstream *)hkIstream::operator>>(param_3,param_2 + 8);
    phVar5 = (hkIstream *)hkIstream::operator>>(phVar5,param_2 + 9);
    phVar5 = (hkIstream *)hkIstream::operator>>(phVar5,param_2 + 10);
    hkIstream::operator>>(phVar5,param_2 + 0xb);
    phVar5 = (hkIstream *)hkIstream::operator>>(param_3,param_2 + 0xc);
    phVar5 = (hkIstream *)hkIstream::operator>>(phVar5,param_2 + 0xd);
    phVar5 = (hkIstream *)hkIstream::operator>>(phVar5,param_2 + 0xe);
    hkIstream::operator>>(phVar5,param_2 + 0xf);
    break;
  case 0x12:
    phVar5 = (hkIstream *)hkIstream::operator>>(param_3,param_2);
    phVar5 = (hkIstream *)hkIstream::operator>>(phVar5,param_2 + 1);
    hkIstream::operator>>(phVar5,param_2 + 2);
    phVar5 = (hkIstream *)hkIstream::operator>>(param_3,param_2 + 4);
    phVar5 = (hkIstream *)hkIstream::operator>>(phVar5,param_2 + 5);
    hkIstream::operator>>(phVar5,param_2 + 6);
    phVar5 = (hkIstream *)hkIstream::operator>>(param_3,param_2 + 8);
    phVar5 = (hkIstream *)hkIstream::operator>>(phVar5,param_2 + 9);
    hkIstream::operator>>(phVar5,param_2 + 10);
    phVar5 = (hkIstream *)hkIstream::operator>>(param_3,param_2 + 0xc);
    phVar5 = (hkIstream *)hkIstream::operator>>(phVar5,param_2 + 0xd);
    hkIstream::operator>>(phVar5,param_2 + 0xe);
    param_2[0xb] = 0.0;
    param_2[7] = 0.0;
    param_2[3] = 0.0;
    param_2[0xf] = 1.0;
    break;
  case 0x1e:
    hkIstream::operator>>(param_3,&local_250);
    *(ulong *)param_2 = CONCAT44(local_250._4_4_,CONCAT22(local_250._2_2_,(undefined2)local_250));
    break;
  case 0x20:
    hkIstream::operator>>(param_3,(float *)&local_250);
    *(undefined2 *)param_2 = local_250._2_2_;
  }
  cVar2 = hkIstream::isOk(param_3);
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return (ulong)(cVar2 == '\0');
}

