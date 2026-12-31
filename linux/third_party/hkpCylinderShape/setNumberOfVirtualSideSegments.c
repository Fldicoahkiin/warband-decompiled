// hkpCylinderShape::setNumberOfVirtualSideSegments(int)  Linux 0x1232f20

/* hkpCylinderShape::setNumberOfVirtualSideSegments(int) */

void hkpCylinderShape::setNumberOfVirtualSideSegments(int param_1)

{
  if (param_1 < 0) {
    param_1 = param_1 + 7;
  }
  s_virtualTesselationParameter = ((float)(param_1 >> 3) + -0.1) * 1.4144272;
  s_virtualTesselationParameterInv = 1.0 / s_virtualTesselationParameter;
  return;
}

