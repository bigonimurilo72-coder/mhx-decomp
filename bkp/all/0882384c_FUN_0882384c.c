// FUN_0882384c @ 0882384c (size 260)

void FUN_0882384c(undefined1 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_08980a1c(&DAT_08a27a18,0x40);
  *(undefined4 *)(param_1 + 0xb4) = uVar1;
  uVar1 = FUN_08980a1c(&DAT_08a27a18,0x10040);
  *(undefined4 *)(param_1 + 0xb8) = uVar1;
  uVar1 = FUN_08980a1c(&DAT_08a27a18,0x20040);
  *(undefined4 *)(param_1 + 0xbc) = uVar1;
  param_1[4] = DAT_08a27851;
  param_1[0x28] = (char)((int)DAT_089f24e4 / 0x19);
  param_1[0x29] = (char)((int)DAT_089f24ea / 0x19);
  FUN_08824004(param_1);
  *(undefined4 *)(param_1 + 0x10) = 0x43960000;
  *(undefined4 *)(param_1 + 0xc) = 0x43960000;
  *(undefined4 *)(param_1 + 0x18) = 0xc3960000;
  *(undefined4 *)(param_1 + 0x14) = 0xc3960000;
  *(undefined4 *)(param_1 + 0x20) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x24) = 0xffffffff;
  param_1[0x33] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x2a] = 0;
  param_1[0x1f] = 1;
  *param_1 = 1;
  param_1[1] = 0;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 0xc0) = 0;
  param_1[0xc9] = 0;
  return;
}

