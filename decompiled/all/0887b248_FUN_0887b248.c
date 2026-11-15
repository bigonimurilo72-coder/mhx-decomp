// FUN_0887b248 @ 0887b248 (size 336)

void FUN_0887b248(int param_1)

{
  byte bVar1;
  float fVar2;
  
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 < 2) {
    if (bVar1 == 0) {
      FUN_0880701c(param_1,0xe,1,0x10);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    else if (*(char *)(param_1 + 0xdb) != '\0') {
      *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(param_1 + 0x30);
      *(undefined4 *)(param_1 + 0x48) = 0xbf800000;
      *(undefined4 *)(param_1 + 0x54) = 0x3d4ccccd;
      FUN_0880701c(param_1,0xf,1,0x10);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
  }
  else if (bVar1 < 3) {
    FUN_08804060(param_1);
    fVar2 = *(float *)(param_1 + 0x74) - 10.0;
    *(float *)(param_1 + 0x48) =
         *(float *)(param_1 + 0x48) + *(float *)(param_1 + 0x54) * DAT_089ef680;
    if (*(float *)(param_1 + 0x30) < fVar2) {
      *(float *)(param_1 + 0x30) = fVar2;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      FUN_0880701c(param_1,0x10,1,0x10);
    }
  }
  else if (bVar1 < 4) {
    *(undefined1 *)(param_1 + 0x25) = 1;
    *(undefined1 *)(param_1 + 0x26) = 0;
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(undefined4 *)(param_1 + 0x54) = 0;
  }
  return;
}

