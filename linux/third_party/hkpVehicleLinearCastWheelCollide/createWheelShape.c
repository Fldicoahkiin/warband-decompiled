// hkpVehicleLinearCastWheelCollide::createWheelShape(float, float)  Linux 0x133cf30

/* hkpVehicleLinearCastWheelCollide::createWheelShape(float, float) */

hkpCylinderShape * hkpVehicleLinearCastWheelCollide::createWheelShape(float param_1,float param_2)

{
  hkpCylinderShape *this;
  undefined8 *in_FS_OFFSET;
  hkVector4f local_28 [16];
  hkVector4f local_18 [16];
  
  local_28 = (hkVector4f  [16])(ZEXT416((uint)(param_1 * 0.5)) << 0x40);
  local_18._8_4_ = -(param_1 * 0.5);
  local_18._0_8_ = 0x8000000080000000;
  local_18._12_4_ = 0;
  this = (hkpCylinderShape *)
         (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                   (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x70);
  hkpCylinderShape::hkpCylinderShape(this,local_28,local_18,param_2,0.0);
  return this;
}

