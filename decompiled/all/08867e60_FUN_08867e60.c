// FUN_08867e60 @ 08867e60 (size 456)

void FUN_08867e60(int param_1)

{
  undefined2 uVar1;
  float fVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffe;
  *(undefined4 *)(param_1 + 0x88) = 0;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffb;
  *(undefined2 *)(param_1 + 0x314) = 0x10;
  *(undefined1 *)(param_1 + 0x31d) = 1;
  uVar1 = 6;
  if (DAT_08a27852 == '\0') {
    uVar1 = 4;
  }
  *(undefined2 *)(param_1 + 0x316) = uVar1;
  *(undefined1 *)(param_1 + 0x31c) = 8;
  FUN_08806918(param_1);
  FUN_08806dd4(param_1);
  *(undefined1 *)(param_1 + 0x6c) = 1;
  FUN_0880701c(param_1,0,0,0x10);
  uVar1 = 0xc000;
  if ((*(byte *)(param_1 + 0x6b) & 1) != 0) {
    uVar1 = 0x4000;
  }
  *(undefined2 *)(param_1 + 0x66) = uVar1;
  if ((*(byte *)(param_1 + 0x6b) & 2) == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = 0x41000000;
  }
  *(undefined4 *)(param_1 + 0x8c) = uVar3;
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
  FUN_0880dbc0(0x41840000,0,0x41300000,uVar3,param_1,param_1 + 0x2c4);
  *(short *)(param_1 + 0x62) = *(short *)(param_1 + 0x66);
  fVar2 = *(float *)(param_1 + 0x30) + 40.0;
  fVar4 = *(float *)(param_1 + 0x2c);
  fVar5 = *(float *)(param_1 + 0x30) - 30.0;
  if (*(short *)(param_1 + 0x66) == 0x4000) {
    if ((*(byte *)(param_1 + 0x6b) & 8) == 0) {
      fVar4 = fVar4 + 100.0;
    }
    else {
      fVar4 = fVar4 + 65.0;
    }
    *(float *)(param_1 + 0x70) = fVar4;
    *(float *)(param_1 + 0x74) = fVar2;
    *(float *)(param_1 + 0x78) = fVar5;
  }
  else {
    if ((*(byte *)(param_1 + 0x6b) & 8) == 0) {
      fVar4 = fVar4 - 100.0;
    }
    else {
      fVar4 = fVar4 - 65.0;
    }
    *(float *)(param_1 + 0x70) = fVar4;
    *(float *)(param_1 + 0x74) = fVar2;
    *(float *)(param_1 + 0x78) = fVar5;
  }
  *(undefined4 *)(param_1 + 0x328) = 0x41300000;
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}

