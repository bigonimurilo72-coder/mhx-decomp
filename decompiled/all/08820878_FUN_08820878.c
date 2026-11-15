// FUN_08820878 @ 08820878 (size 444)

void FUN_08820878(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  DAT_089ef684 = 0x3f800000;
  param_1[7] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  *(undefined2 *)((int)param_1 + 0xe) = 0;
  uVar2 = param_1[6];
  param_1[0x4c] = 0xc7c35000;
  param_1[0x4d] = 0x3e800000;
  param_1[6] = uVar2 & 0xfffffffe;
  *(undefined1 *)((int)param_1 + 0x13) = 0;
  param_1[6] = uVar2 & 0xfffffffc;
  param_1[6] = uVar2 & 0xfffffefc;
  param_1[6] = uVar2 & 0xfffffef4;
  FUN_08820c4c(param_1,*(undefined1 *)((int)param_1 + 0x11));
  FUN_0883f914(DAT_08a27a00);
  FUN_0883f97c(DAT_08a27a00);
  *(ushort *)(DAT_08a27a00 + 0x314) = (ushort)*(byte *)(DAT_08a27a00 + 0x35f);
  FUN_0883f7d0(DAT_08a27a00);
  FUN_08817d64(&DAT_089f2a00);
  FUN_08922edc(param_1 + 0xe,param_2);
  FUN_0881e688(&DAT_08a323e0);
  FUN_08829d7c(&DAT_08a32870);
  FUN_08814ac0(&DAT_08a32238);
  iVar1 = DAT_08a27a00;
  uVar3 = param_1[1];
  uVar4 = param_1[2];
  *(undefined4 *)(DAT_08a27a00 + 0x2c) = *param_1;
  *(undefined4 *)(iVar1 + 0x30) = uVar3;
  *(undefined4 *)(iVar1 + 0x34) = uVar4;
  uVar4 = param_1[1];
  uVar3 = param_1[2];
  *(undefined4 *)(iVar1 + 0x38) = *param_1;
  *(undefined4 *)(iVar1 + 0x3c) = uVar4;
  *(undefined4 *)(iVar1 + 0x40) = uVar3;
  FUN_08814c40(&DAT_08a32238);
  FUN_08805afc(param_1 + 0x10,0,DAT_08a27a00);
  FUN_08814e34(&DAT_08a32238);
  FUN_08916494(&DAT_089f22e0,0);
  FUN_08917470(&DAT_089f22e0);
  return;
}

