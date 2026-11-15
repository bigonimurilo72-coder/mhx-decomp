// FUN_089826f4 @ 089826f4 (size 508)

void FUN_089826f4(float param_1,undefined4 *param_2,undefined1 (*param_3) [16],
                 undefined1 (*param_4) [16],undefined1 (*param_5) [16],undefined1 (*param_6) [16])

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [12];
  undefined1 auVar5 [12];
  undefined1 auVar6 [12];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  float fVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  uint uVar25;
  
  uVar16 = *(undefined4 *)*param_4;
  uVar19 = *(undefined4 *)(*param_4 + 4);
  uVar20 = *(undefined4 *)(*param_4 + 8);
  uVar22 = *(undefined4 *)(*param_4 + 0xc);
  uVar17 = vcst_s(3);
  vpfxd(4,5,5,5);
  uVar14 = vdot_q(*param_3,*param_4);
  uVar21 = vfim_s(0x3bfc);
  uVar25 = vcmp_s(6,uVar14,uVar21);
  uVar21 = vocp_s(param_1);
  fVar13 = param_1;
  if ((uVar25 & 1) == 0) {
    vpfxs(8,1,2,3);
    uVar25 = vcmp_s(2,uVar14,uVar17);
    vpfxs(8,1,2,3);
    uVar16 = vasin_s(uVar14);
    if ((uVar25 & 1) == 0) {
      uVar16 = vmul_s(uVar14,uVar14);
      uVar16 = vocp_s(uVar16);
      uVar16 = vsqrt_s(uVar16);
      uVar16 = vasin_s(uVar16);
    }
    else {
      uVar16 = vocp_s(uVar16);
    }
    uVar19 = vzero_s();
    uVar1 = vscl_p(CONCAT44(param_1,uVar21),uVar16);
    uVar21 = vcmp_s(2,uVar14,uVar19);
    auVar4._8_4_ = uVar16;
    auVar4._4_4_ = (int)((ulonglong)uVar1 >> 0x20);
    auVar4._0_4_ = (int)uVar1;
    auVar4 = vsin_t(auVar4);
    vpfxs(0x10,0x11,0x12,0x13);
    auVar2 = vcmovt_q(*param_4,(byte)uVar21 & 1);
    uVar16 = auVar2._0_4_;
    uVar19 = auVar2._4_4_;
    uVar20 = auVar2._8_4_;
    uVar22 = auVar2._12_4_;
    uVar25 = vcmp_s(2,auVar4._8_4_,0x3851b717);
    uVar21 = vrcp_s(auVar4._8_4_);
    uVar1 = vscl_p(auVar4._0_8_,uVar21);
    uVar21 = (undefined4)uVar1;
    fVar13 = (float)((ulonglong)uVar1 >> 0x20);
    if ((uVar25 & 1) == 0) goto LAB_0898279c;
    auVar2 = vmov_q(*param_3);
    uVar21 = auVar2._0_4_;
    uVar16 = auVar2._4_4_;
    uVar19 = auVar2._8_4_;
    uVar20 = auVar2._12_4_;
  }
  else {
LAB_0898279c:
    auVar2 = vscl_q(*param_3,uVar21);
    auVar3._12_4_ = uVar22;
    auVar3._8_4_ = uVar20;
    auVar3._4_4_ = uVar19;
    auVar3._0_4_ = uVar16;
    auVar3 = vscl_q(auVar3,fVar13);
    auVar2 = vadd_q(auVar2,auVar3);
    uVar21 = auVar2._0_4_;
    uVar16 = auVar2._4_4_;
    uVar19 = auVar2._8_4_;
    uVar20 = auVar2._12_4_;
  }
  fVar13 = (param_1 + param_1) * (1.0 - param_1);
  uVar14 = *(undefined4 *)*param_6;
  uVar17 = *(undefined4 *)(*param_6 + 4);
  uVar23 = *(undefined4 *)(*param_6 + 8);
  uVar24 = *(undefined4 *)(*param_6 + 0xc);
  uVar18 = vcst_s(3);
  vpfxd(4,5,5,5);
  uVar15 = vdot_q(*param_5,*param_6);
  uVar22 = vfim_s(0x3bfc);
  uVar25 = vcmp_s(6,uVar15,uVar22);
  uVar22 = vocp_s(param_1);
  if ((uVar25 & 1) == 0) {
    vpfxs(8,1,2,3);
    uVar25 = vcmp_s(2,uVar15,uVar18);
    vpfxs(8,1,2,3);
    uVar14 = vasin_s(uVar15);
    if ((uVar25 & 1) == 0) {
      uVar14 = vmul_s(uVar15,uVar15);
      uVar14 = vocp_s(uVar14);
      uVar14 = vsqrt_s(uVar14);
      uVar14 = vasin_s(uVar14);
    }
    else {
      uVar14 = vocp_s(uVar14);
    }
    uVar17 = vzero_s();
    uVar1 = vscl_p(CONCAT44(param_1,uVar22),uVar14);
    uVar22 = vcmp_s(2,uVar15,uVar17);
    auVar5._8_4_ = uVar14;
    auVar5._4_4_ = (int)((ulonglong)uVar1 >> 0x20);
    auVar5._0_4_ = (int)uVar1;
    auVar4 = vsin_t(auVar5);
    vpfxs(0x10,0x11,0x12,0x13);
    auVar2 = vcmovt_q(*param_6,(byte)uVar22 & 1);
    uVar14 = auVar2._0_4_;
    uVar17 = auVar2._4_4_;
    uVar23 = auVar2._8_4_;
    uVar24 = auVar2._12_4_;
    uVar25 = vcmp_s(2,auVar4._8_4_,0x3851b717);
    uVar22 = vrcp_s(auVar4._8_4_);
    uVar1 = vscl_p(auVar4._0_8_,uVar22);
    uVar22 = (undefined4)uVar1;
    param_1 = (float)((ulonglong)uVar1 >> 0x20);
    if ((uVar25 & 1) == 0) goto LAB_0898283c;
    auVar2 = vmov_q(*param_5);
    uVar22 = auVar2._0_4_;
    uVar14 = auVar2._4_4_;
    uVar17 = auVar2._8_4_;
    uVar23 = auVar2._12_4_;
  }
  else {
LAB_0898283c:
    auVar2 = vscl_q(*param_5,uVar22);
    auVar7._12_4_ = uVar24;
    auVar7._8_4_ = uVar23;
    auVar7._4_4_ = uVar17;
    auVar7._0_4_ = uVar14;
    auVar3 = vscl_q(auVar7,param_1);
    auVar2 = vadd_q(auVar2,auVar3);
    uVar22 = auVar2._0_4_;
    uVar14 = auVar2._4_4_;
    uVar17 = auVar2._8_4_;
    uVar23 = auVar2._12_4_;
  }
  auVar10._4_4_ = uVar16;
  auVar10._0_4_ = uVar21;
  auVar10._8_4_ = uVar19;
  auVar10._12_4_ = uVar20;
  auVar9._4_4_ = uVar16;
  auVar9._0_4_ = uVar21;
  auVar9._8_4_ = uVar19;
  auVar9._12_4_ = uVar20;
  auVar2._4_4_ = uVar16;
  auVar2._0_4_ = uVar21;
  auVar2._8_4_ = uVar19;
  auVar2._12_4_ = uVar20;
  auVar12._4_4_ = uVar14;
  auVar12._0_4_ = uVar22;
  auVar12._8_4_ = uVar17;
  auVar12._12_4_ = uVar23;
  auVar11._4_4_ = uVar14;
  auVar11._0_4_ = uVar22;
  auVar11._8_4_ = uVar17;
  auVar11._12_4_ = uVar23;
  uVar19 = vcst_s(3);
  vpfxd(4,5,5,5);
  uVar16 = vdot_q(auVar2,auVar11);
  uVar21 = vfim_s(0x3bfc);
  uVar25 = vcmp_s(6,uVar16,uVar21);
  uVar21 = vocp_s(fVar13);
  if ((uVar25 & 1) == 0) {
    vpfxs(8,1,2,3);
    uVar25 = vcmp_s(2,uVar16,uVar19);
    vpfxs(8,1,2,3);
    uVar19 = vasin_s(uVar16);
    if ((uVar25 & 1) == 0) {
      uVar19 = vmul_s(uVar16,uVar16);
      uVar19 = vocp_s(uVar19);
      uVar19 = vsqrt_s(uVar19);
      uVar19 = vasin_s(uVar19);
    }
    else {
      uVar19 = vocp_s(uVar19);
    }
    uVar20 = vzero_s();
    uVar1 = vscl_p(CONCAT44(fVar13,uVar21),uVar19);
    uVar21 = vcmp_s(2,uVar16,uVar20);
    auVar6._8_4_ = uVar19;
    auVar6._4_4_ = (int)((ulonglong)uVar1 >> 0x20);
    auVar6._0_4_ = (int)uVar1;
    auVar4 = vsin_t(auVar6);
    vpfxs(0x10,0x11,0x12,0x13);
    auVar2 = vcmovt_q(auVar12,(byte)uVar21 & 1);
    uVar22 = auVar2._0_4_;
    uVar14 = auVar2._4_4_;
    uVar17 = auVar2._8_4_;
    uVar23 = auVar2._12_4_;
    uVar25 = vcmp_s(2,auVar4._8_4_,0x3851b717);
    uVar21 = vrcp_s(auVar4._8_4_);
    uVar1 = vscl_p(auVar4._0_8_,uVar21);
    uVar21 = (undefined4)uVar1;
    fVar13 = (float)((ulonglong)uVar1 >> 0x20);
    if ((uVar25 & 1) != 0) {
      auVar2 = vmov_q(auVar9);
      uVar21 = auVar2._0_4_;
      uVar16 = auVar2._4_4_;
      uVar19 = auVar2._8_4_;
      uVar20 = auVar2._12_4_;
      goto LAB_089828e4;
    }
  }
  auVar2 = vscl_q(auVar10,uVar21);
  auVar8._12_4_ = uVar23;
  auVar8._8_4_ = uVar17;
  auVar8._4_4_ = uVar14;
  auVar8._0_4_ = uVar22;
  auVar3 = vscl_q(auVar8,fVar13);
  auVar2 = vadd_q(auVar2,auVar3);
  uVar21 = auVar2._0_4_;
  uVar16 = auVar2._4_4_;
  uVar19 = auVar2._8_4_;
  uVar20 = auVar2._12_4_;
LAB_089828e4:
  *param_2 = uVar21;
  param_2[1] = uVar16;
  param_2[2] = uVar19;
  param_2[3] = uVar20;
  return;
}

