// FUN_08926140 @ 08926140 (size 60)

void FUN_08926140(undefined4 *param_1,undefined1 (*param_2) [12])

{
  undefined1 auVar1 [12];
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar2 = vdot_t(*param_2,*param_2);
  uVar3 = vzero_s();
  uVar4 = vcmp_s(8,uVar2,*(undefined4 *)*param_2);
  vrsq_s(uVar2);
  uVar2 = vcmovt_s(uVar3,(byte)uVar4 & 1);
  vpfxd(4,4,4,5);
  auVar1 = vscl_t(*param_2,uVar2);
  *param_1 = auVar1._0_4_;
  param_1[1] = auVar1._4_4_;
  param_1[2] = auVar1._8_4_;
  return;
}

