// FUN_0881da7c @ 0881da7c (size 292)

void FUN_0881da7c(char *param_1)

{
  undefined2 uVar1;
  
  uVar1 = FUN_0891693c(&DAT_089f22e0);
  *(undefined2 *)(param_1 + 0x10) = uVar1;
  uVar1 = FUN_089168fc(&DAT_089f22e0);
  *(undefined2 *)(param_1 + 0x12) = uVar1;
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 8);
  param_1[0x38] = param_1[4];
  if (*param_1 != '\0') {
    if (DAT_08a27851 == '\0') {
      *(undefined2 *)(param_1 + 0x18) = DAT_08a32750;
      *(undefined2 *)(param_1 + 0x1a) = DAT_08a32752;
      *(undefined2 *)(param_1 + 0x1c) = DAT_08a32758;
      *(undefined2 *)(param_1 + 0x1e) = DAT_08a3275a;
      *(undefined2 *)(param_1 + 0x20) = DAT_08a3275c;
      *(undefined2 *)(param_1 + 0x22) = DAT_08a3275e;
      *(undefined2 *)(param_1 + 0x30) = DAT_08a32764;
      *(undefined2 *)(param_1 + 0x32) = DAT_08a32766;
      *(undefined2 *)(param_1 + 0x34) = DAT_08a32768;
      *(undefined2 *)(param_1 + 0x36) = DAT_08a3276a;
    }
    else {
      *(undefined2 *)(param_1 + 0x24) = DAT_08a32750;
      *(undefined2 *)(param_1 + 0x26) = DAT_08a32752;
      *(undefined2 *)(param_1 + 0x28) = DAT_08a32758;
      *(undefined2 *)(param_1 + 0x2a) = DAT_08a3275a;
      *(undefined2 *)(param_1 + 0x2c) = DAT_08a3275c;
      *(undefined2 *)(param_1 + 0x2e) = DAT_08a3275e;
      *(undefined2 *)(param_1 + 0x3c) = DAT_08a32764;
      *(undefined2 *)(param_1 + 0x3e) = DAT_08a32766;
      *(undefined2 *)(param_1 + 0x40) = DAT_08a32768;
      *(undefined2 *)(param_1 + 0x42) = DAT_08a3276a;
    }
  }
  return;
}

