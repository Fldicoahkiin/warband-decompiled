// FUN_00655f90  Windows 0x655f90

char * FUN_00655f90(undefined4 param_1)

{
  switch(param_1) {
  case 0:
    return "Object ";
  case 1:
    return "Normal ";
  case 2:
    return "Alloc\'d";
  case 3:
    return "Array  ";
  case 4:
    return "Other  ";
  default:
    return "Unknown";
  }
}

