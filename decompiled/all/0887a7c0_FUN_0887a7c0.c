// FUN_0887a7c0 @ 0887a7c0 (size 528)

void FUN_0887a7c0(int param_1)

{
  short sVar1;
  char cVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  
  cVar2 = (char)((int)((uint)*(byte *)(param_1 + 0x26) * 4) >> 2);
  switch(*(byte *)(param_1 + 0x26)) {
  case 0:
    sVar1 = *(short *)(param_1 + 0x66);
    if (sVar1 == -0x4000) {
      uVar4 = 0xbe4ccccd;
    }
    else {
      uVar4 = 0x3e4ccccd;
    }
    *(undefined4 *)(param_1 + 0x44) = uVar4;
    *(undefined4 *)(param_1 + 0x48) = 0;
    uVar3 = 10;
    if (sVar1 == -0x4000) {
      uVar3 = 0x14;
    }
    *(undefined1 *)(param_1 + 0x26) = uVar3;
    *(short *)(param_1 + 0x62) = sVar1;
    *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(param_1 + 0x2c);
    *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(param_1 + 0x30);
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffe;
    break;
  case 10:
    if (12.0 < *(float *)(param_1 + 0x2c) - *(float *)(param_1 + 0x78)) {
      *(char *)(param_1 + 0x26) = cVar2 + '\x01';
      *(undefined4 *)(param_1 + 0x44) = 0;
    }
    break;
  case 0xb:
    if (*(ushort *)(param_1 + 100) == 0xc000) {
      *(undefined1 *)(param_1 + 0x26) = 0x1e;
      *(undefined4 *)(param_1 + 0x48) = 0xbe4ccccd;
    }
    *(short *)(param_1 + 100) =
         (short)(int)((float)*(ushort *)(param_1 + 100) - DAT_089ef680 * 1024.0);
    break;
  case 0x14:
    if (12.0 < *(float *)(param_1 + 0x78) - *(float *)(param_1 + 0x2c)) {
      *(undefined4 *)(param_1 + 0x44) = 0;
      *(char *)(param_1 + 0x26) = cVar2 + '\x01';
    }
    break;
  case 0x15:
    if (*(ushort *)(param_1 + 100) == 0x4000) {
      *(undefined1 *)(param_1 + 0x26) = 0x1e;
      *(undefined4 *)(param_1 + 0x48) = 0xbe4ccccd;
    }
    *(short *)(param_1 + 100) =
         (short)(int)((float)*(ushort *)(param_1 + 100) + DAT_089ef680 * 1024.0);
    break;
  case 0x1e:
    if (40.0 < *(float *)(param_1 + 0x7c) - *(float *)(param_1 + 0x30)) {
      *(undefined1 *)(param_1 + 0x25) = 1;
      *(undefined1 *)(param_1 + 0x26) = 0;
      FUN_08879fe4(param_1,0);
      *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 1;
    }
  }
  return;
}

