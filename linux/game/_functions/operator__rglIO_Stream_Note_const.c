// operator<<(rglIO_Stream&, Note const&)  Linux 0xedf3e0

/* TEMPNAMEPLACEHOLDERVALUE(rglIO_Stream&, Note const&) */

rglIO_Stream * operator<<(rglIO_Stream *param_1,Note *param_2)

{
  Note *pNVar1;
  Note *pNVar2;
  Note *pNVar3;
  
  pNVar1 = param_2 + 0x40;
  pNVar3 = param_2;
  do {
    pNVar2 = pNVar1 + 0x98;
    (**(code **)(*(long *)param_1 + 0x18))(param_1,pNVar1);
    (**(code **)(*(long *)param_1 + 0x30))(param_1,pNVar3);
    (**(code **)(*(long *)param_1 + 0x30))(param_1,param_2 + 0x9c0);
    (**(code **)(*(long *)param_1 + 0x58))(param_1,param_2 + 0x9c4);
    pNVar1 = pNVar2;
    pNVar3 = pNVar3 + 4;
  } while (pNVar2 != param_2 + 0x9c0);
  return param_1;
}

