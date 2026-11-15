// FUN_08864280 @ 08864280 (size 252)

void FUN_08864280(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),8);
  iVar2 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),2);
  if (*(short *)(param_1 + 0x66) == 0x4000) {
    uVar3 = 0x40e00000;
  }
  else {
    uVar3 = 0xc0e00000;
  }
  FUN_0880da90(0x41200000,(*(float *)(iVar1 + 0x34) + 7.0) - *(float *)(param_1 + 0x30),0,uVar3,0,0,
               0x3f800000,param_1,param_1 + 0x14c);
  FUN_0880dbfc(0x40e00000,(*(float *)(iVar1 + 0x34) + 7.0) - *(float *)(param_1 + 0x30),0,
               *(float *)(iVar2 + 0x30) - *(float *)(param_1 + 0x2c),0,0,param_1,param_1 + 0x2c4);
  return;
}

