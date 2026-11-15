// FUN_08805afc @ 08805afc (size 408)

void FUN_08805afc(undefined4 *param_1,char param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  param_1[0xb] = 0;
  if (param_2 != '\0') {
    param_1[0xb] = param_1[0xb] | 1;
  }
  param_1[0x38] = param_3;
  FUN_08805d00(param_1);
  param_1[0x10] = param_1[0x14];
  param_1[0x11] = param_1[0x15];
  param_1[0x12] = param_1[0x16];
  param_1[0x13] = param_1[0x17];
  iVar1 = param_1[0x38];
  uVar2 = *(undefined4 *)(iVar1 + 0x30);
  uVar3 = *(undefined4 *)(iVar1 + 0x34);
  *param_1 = *(undefined4 *)(iVar1 + 0x2c);
  param_1[1] = uVar2;
  param_1[2] = uVar3;
  FUN_08806694(param_1,param_1,param_1[0x38] + 0x2c);
  param_1[3] = *param_1;
  param_1[4] = param_1[1];
  param_1[5] = param_1[2];
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x23] = 0x43960000;
  param_1[0x20] = *(undefined4 *)(param_1[0x38] + 0x2c);
  uVar4 = FUN_08992534(*(undefined4 *)(param_1[0x38] + 0x30));
  uVar4 = FUN_089928c8((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),DAT_089aa400,DAT_089aa404);
  uVar2 = FUN_089931c4((int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
  param_1[0x21] = uVar2;
  param_1[0x22] = 0x428c0000;
  FUN_0897d54c(&DAT_089ef690,0,3000,0);
  FUN_0897d4a4(&DAT_089ef690,0x800,0x800,0x1e0,0x110);
  FUN_08805d94(param_1);
  return;
}

