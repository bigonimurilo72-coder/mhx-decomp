// FUN_0887e05c @ 0887e05c (size 484)

void FUN_0887e05c(int param_1)

{
  byte bVar1;
  float fVar2;
  
  FUN_08807100();
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 == 0) {
    FUN_08804000(param_1);
    fVar2 = *(float *)(param_1 + 0x70) - 8.0;
    if (*(float *)(param_1 + 0x2c) <= fVar2) {
      *(float *)(param_1 + 0x2c) = fVar2;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      *(undefined4 *)(param_1 + 0x44) = 0;
      *(undefined4 *)(param_1 + 0x4c) = 0x3f866666;
    }
  }
  else if (bVar1 < 2) {
    *(short *)(param_1 + 0x62) = *(short *)(param_1 + 0x62) + (short)(int)(DAT_089ef680 * 3276.0);
    FUN_08804040(param_1);
    if (0x7fff < *(ushort *)(param_1 + 0x62)) {
      *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
    }
    if (0xbfff < *(ushort *)(param_1 + 0x62)) {
      *(undefined2 *)(param_1 + 0x62) = 0xc000;
      *(undefined2 *)(param_1 + 0x66) = 0xc000;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      *(undefined4 *)(param_1 + 0x34) = 0;
      *(undefined4 *)(param_1 + 0x4c) = 0;
      *(undefined4 *)(param_1 + 0x44) = 0x3ecccccd;
    }
  }
  else if (bVar1 < 3) {
    FUN_08804000(param_1);
    if (*(float *)(param_1 + 0x70) <= *(float *)(param_1 + 0x2c)) {
      *(float *)(param_1 + 0x2c) = *(float *)(param_1 + 0x70);
      *(undefined1 *)(param_1 + 0x26) = 0;
      *(undefined4 *)(param_1 + 0x44) = 0;
      if (*(int *)(param_1 + 0x7c) == 1) {
        *(undefined1 *)(param_1 + 0x25) = 2;
        FUN_0880701c(param_1,0,0,0x10);
        *(undefined4 *)(param_1 + 0x48) = 0x3ecccccd;
      }
      else {
        *(undefined1 *)(param_1 + 0x25) = 1;
        FUN_0880701c(param_1,1,0,0x10);
        *(undefined4 *)(param_1 + 0x48) = 0xbecccccd;
      }
    }
  }
  return;
}

