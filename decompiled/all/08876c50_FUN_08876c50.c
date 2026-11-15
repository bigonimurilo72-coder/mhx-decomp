// FUN_08876c50 @ 08876c50 (size 512)

void FUN_08876c50(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  float fVar3;
  undefined4 uVar4;
  
  *(undefined1 *)(param_1 + 0x68) = 4;
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 4;
  *(undefined1 *)(param_1 + 0x69) = 0x1e;
  *(undefined1 *)(param_1 + 0x6a) = 1;
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffe;
  FUN_0880da90(0x3f800000,0x3f800000,0,0,0,0,0x40800000,param_1,param_1 + 0x14c);
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
  FUN_0880dbfc(0x40e00000,0x40b00000,0xc0b00000,0xc0600000,0xc0b00000,0,param_1,param_1 + 0x2c4);
  *(undefined4 *)(param_1 + 0x328) = 0x40a00000;
  *(undefined2 *)(param_1 + 0x66) = *(undefined2 *)(*(int *)(param_1 + 0x78) + 0x66);
  *(short *)(param_1 + 0x62) = *(short *)(param_1 + 0x66);
  if (*(short *)(param_1 + 0x66) == -0x4000) {
    *(undefined4 *)(param_1 + 0x2e0) = 0x40600000;
  }
  *(undefined2 *)(param_1 + 0x314) = 2;
  *(undefined1 *)(param_1 + 0x31d) = 1;
  if (DAT_08a27852 == '\0') {
    *(undefined2 *)(param_1 + 0x316) = 1;
  }
  else {
    *(undefined2 *)(param_1 + 0x316) = 3;
  }
  *(undefined1 *)(param_1 + 0x31c) = 1;
  FUN_08806918(param_1);
  FUN_08806dd4(param_1);
  *(undefined1 *)(param_1 + 0x6c) = 1;
  FUN_0880701c(param_1,0,0,0x10);
  FUN_08807100(param_1);
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined1 *)(param_1 + 0x25) = 0;
  *(undefined4 *)(param_1 + 0x98) = 0;
  *(undefined4 *)(param_1 + 0x94) = 0;
  *(undefined4 *)(param_1 + 0x90) = 0;
  iVar1 = *(int *)(param_1 + 0x78);
  *(undefined2 *)(param_1 + 0x88) = 0;
  if (*(int *)(iVar1 + 8) == *(int *)(param_1 + 0x7c)) {
    uVar2 = *(undefined4 *)(iVar1 + 0x30);
    uVar4 = *(undefined4 *)(iVar1 + 0x34);
    *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(iVar1 + 0x2c);
    *(undefined4 *)(param_1 + 0x30) = uVar2;
    *(undefined4 *)(param_1 + 0x34) = uVar4;
    fVar3 = *(float *)(param_1 + 0x30) + 10.0;
    *(float *)(param_1 + 0x30) = fVar3;
    *(undefined4 *)(param_1 + 0x48) = 0x3e4ccccd;
    *(float *)(param_1 + 0x8c) = fVar3 + 6.0;
  }
  else {
    *(undefined1 *)(param_1 + 0x24) = 3;
  }
  return;
}

