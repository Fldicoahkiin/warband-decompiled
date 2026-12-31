// TiXmlDocument::LoadFile(char const*, TiXmlEncoding)  Linux 0x10e92d0

/* TiXmlDocument::LoadFile(char const*, TiXmlEncoding) */

undefined4 __thiscall TiXmlDocument::LoadFile(TiXmlDocument *this,char *param_1,undefined4 param_3)

{
  undefined4 uVar1;
  size_t sVar2;
  char *pcVar3;
  FILE *__stream;
  size_t __n;
  size_t *psVar4;
  ulong uVar5;
  
  psVar4 = &TiXmlString::nullrep_;
  sVar2 = strlen(param_1);
  __n = TiXmlString::nullrep_;
  if (sVar2 != 0) {
    uVar5 = sVar2 + 0x1b >> 2;
    if (0x1fc0000000000000 < uVar5) {
                    /* WARNING: Subroutine does not return */
      __cxa_throw_bad_array_new_length();
    }
    psVar4 = operator_new__(uVar5 << 2);
    *psVar4 = sVar2;
    *(undefined1 *)((long)psVar4 + sVar2 + 0x10) = 0;
    psVar4[1] = sVar2;
    __n = sVar2;
  }
  pcVar3 = memcpy(psVar4 + 2,param_1,__n);
                    /* try { // try from 010e9317 to 010e934e has its CatchHandler @ 010e93cd */
  TiXmlString::assign((TiXmlString *)(this + 0x38),pcVar3,__n);
  __stream = fopen((char *)(*(long *)(this + 0x38) + 0x10),"rb");
  if (__stream == (FILE *)0x0) {
                    /* try { // try from 010e93bf to 010e93c3 has its CatchHandler @ 010e93cd */
    SetError(this,2,0,0,0);
    uVar1 = 0;
  }
  else {
    uVar1 = LoadFile(this,__stream,param_3);
    fclose(__stream);
  }
  if (psVar4 != &TiXmlString::nullrep_) {
    operator_delete__(psVar4);
  }
  return uVar1;
}

