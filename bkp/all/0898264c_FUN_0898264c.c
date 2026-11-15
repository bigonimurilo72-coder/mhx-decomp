// FUN_0898264c @ 0898264c (size 168)

undefined4 *
FUN_0898264c(undefined4 param_1,undefined4 *param_2,undefined1 (*param_3) [16],
            undefined1 (*param_4) [16])

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [12];
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  uint uVar12;
  
  uVar10 = *(undefined4 *)*param_4;
  uVar7 = *(undefined4 *)(*param_4 + 4);
  uVar9 = *(undefined4 *)(*param_4 + 8);
  uVar11 = *(undefined4 *)(*param_4 + 0xc);
  uVar6 = vcst_s(3);
  vpfxd(4,5,5,5);
  uVar5 = vdot_q(*param_3,*param_4);
  uVar8 = vfim_s(0x3bfc);
  uVar12 = vcmp_s(6,uVar5,uVar8);
  uVar8 = vocp_s(param_1);
  if ((uVar12 & 1) == 0) {
    vpfxs(8,1,2,3);
    uVar12 = vcmp_s(2,uVar5,uVar6);
    vpfxs(8,1,2,3);
    uVar10 = vasin_s(uVar5);
    if ((uVar12 & 1) == 0) {
      uVar10 = vmul_s(uVar5,uVar5);
      uVar10 = vocp_s(uVar10);
      uVar10 = vsqrt_s(uVar10);
      uVar10 = vasin_s(uVar10);
    }
    else {
      uVar10 = vocp_s(uVar10);
    }
    uVar7 = vzero_s();
    uVar1 = vscl_p(CONCAT44(param_1,uVar8),uVar10);
    uVar8 = vcmp_s(2,uVar5,uVar7);
    auVar4._8_4_ = uVar10;
    auVar4._4_4_ = (int)((ulonglong)uVar1 >> 0x20);
    auVar4._0_4_ = (int)uVar1;
    auVar4 = vsin_t(auVar4);
    vpfxs(0x10,0x11,0x12,0x13);
    auVar2 = vcmovt_q(*param_4,(byte)uVar8 & 1);
    uVar10 = auVar2._0_4_;
    uVar7 = auVar2._4_4_;
    uVar9 = auVar2._8_4_;
    uVar11 = auVar2._12_4_;
    uVar12 = vcmp_s(2,auVar4._8_4_,0x3851b717);
    uVar8 = vrcp_s(auVar4._8_4_);
    uVar1 = vscl_p(auVar4._0_8_,uVar8);
    uVar8 = (undefined4)uVar1;
    param_1 = (undefined4)((ulonglong)uVar1 >> 0x20);
    if ((uVar12 & 1) != 0) {
      auVar2 = vmov_q(*param_3);
      uVar8 = auVar2._0_4_;
      uVar10 = auVar2._4_4_;
      uVar7 = auVar2._8_4_;
      uVar9 = auVar2._12_4_;
      goto LAB_089826e8;
    }
  }
  auVar2 = vscl_q(*param_3,uVar8);
  auVar3._12_4_ = uVar11;
  auVar3._8_4_ = uVar9;
  auVar3._4_4_ = uVar7;
  auVar3._0_4_ = uVar10;
  auVar3 = vscl_q(auVar3,param_1);
  auVar2 = vadd_q(auVar2,auVar3);
  uVar8 = auVar2._0_4_;
  uVar10 = auVar2._4_4_;
  uVar7 = auVar2._8_4_;
  uVar9 = auVar2._12_4_;
LAB_089826e8:
  *param_2 = uVar8;
  param_2[1] = uVar10;
  param_2[2] = uVar7;
  param_2[3] = uVar9;
  return param_2;
}

