// FUN_088a2fb4 @ 088a2fb4 (size 264)

void FUN_088a2fb4(int param_1)

{
  uint uVar1;
  undefined2 uVar2;
  float fVar3;
  
  *(undefined1 *)(param_1 + 0x6c) = 1;
  *(undefined1 *)(param_1 + 0x31d) = 1;
  fVar3 = *(float *)(param_1 + 0xac);
  if (*(float *)(DAT_08a27a00 + 0x2c) < fVar3) {
    fVar3 = (fVar3 - 140.0) + 70.0;
    *(float *)(param_1 + 0x2c) = fVar3;
  }
  else {
    fVar3 = (fVar3 + 140.0) - 70.0;
    *(float *)(param_1 + 0x2c) = fVar3;
  }
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0xbf800000;
  *(float *)(param_1 + 0x30) = *(float *)(param_1 + 0xa8) + 90.0;
  if (*(float *)(DAT_08a27a00 + 0x2c) < fVar3) {
    *(undefined2 *)(param_1 + 0x66) = 0xc000;
    uVar2 = *(undefined2 *)(param_1 + 0x66);
  }
  else {
    *(undefined2 *)(param_1 + 0x66) = 0x4000;
    uVar2 = *(undefined2 *)(param_1 + 0x66);
  }
  *(undefined2 *)(param_1 + 0x62) = uVar2;
  uVar1 = FUN_08922efc(&DAT_08a27878);
  if ((uVar1 & 0xf) < 4) {
    FUN_088a4dd0(param_1,1);
  }
  else {
    FUN_088a4a2c(param_1,1);
  }
  return;
}

