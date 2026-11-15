// FUN_0887de8c @ 0887de8c (size 464)

/* WARNING: Removing unreachable block (ram,0x0887e034) */

void FUN_0887de8c(int param_1)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  float fVar4;
  
  FUN_08807100();
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 == 0) {
    FUN_08804000(param_1);
    fVar4 = *(float *)(param_1 + 0x70) + 8.0;
    if (fVar4 <= *(float *)(param_1 + 0x2c)) {
      *(float *)(param_1 + 0x2c) = fVar4;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      *(undefined4 *)(param_1 + 0x44) = 0;
      *(undefined4 *)(param_1 + 0x4c) = 0xbf866666;
    }
  }
  else if (bVar1 < 2) {
    *(short *)(param_1 + 0x62) = *(short *)(param_1 + 0x62) + (short)(int)(DAT_089ef680 * 3276.0);
    FUN_08804040(param_1);
    uVar2 = *(ushort *)(param_1 + 0x62);
    if (uVar2 < 0x2000) {
      *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) & 0xfffe;
    }
    if ((0x3fff < uVar2) && (uVar2 < 0xc000)) {
      *(undefined2 *)(param_1 + 0x62) = 0x4000;
      *(undefined2 *)(param_1 + 0x66) = 0x4000;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      *(undefined4 *)(param_1 + 0x4c) = 0;
      *(undefined4 *)(param_1 + 0x44) = 0xbecccccd;
    }
  }
  else if (bVar1 < 3) {
    FUN_08804000(param_1);
    if (*(float *)(param_1 + 0x2c) <= *(float *)(param_1 + 0x70)) {
      *(float *)(param_1 + 0x2c) = *(float *)(param_1 + 0x70);
      *(undefined1 *)(param_1 + 0x26) = 0;
      *(undefined4 *)(param_1 + 0x44) = 0;
      uVar3 = FUN_08922efc(&DAT_08a27878);
      *(float *)(param_1 + 0x10) = (float)((uVar3 & 3) * 0x1e + 0x1e);
      *(undefined1 *)(param_1 + 0x25) = 4;
    }
  }
  return;
}

