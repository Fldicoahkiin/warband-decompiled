// operator>>(rglIO_Stream&, rglVec3&)  Linux 0xe04810

/* TEMPNAMEPLACEHOLDERVALUE(rglIO_Stream&, rglVec3&) */

rglIO_Stream * operator>>(rglIO_Stream *param_1,rglVec3 *param_2)

{
  long *plVar1;
  
  plVar1 = (long *)(**(code **)(*(long *)param_1 + 0xb0))();
  plVar1 = (long *)(**(code **)(*plVar1 + 0xb0))(plVar1,param_2 + 4);
  (**(code **)(*plVar1 + 0xb0))(plVar1,param_2 + 8);
  return param_1;
}

