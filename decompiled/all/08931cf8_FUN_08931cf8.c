// FUN_08931cf8 @ 08931cf8 (size 396)

void FUN_08931cf8(int param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  float fVar4;
  
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 == 0) {
    *(undefined4 *)(param_1 + 0x48) = 0xc02aaaab;
    *(undefined1 *)(param_1 + 0x26) = 1;
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  else if (bVar1 < 2) {
    FUN_08804020(param_1);
    if (*(float *)(param_1 + 0x30) < 480.0) {
      *(undefined4 *)(param_1 + 0x30) = 0x43f00000;
    }
    iVar2 = FUN_0880b9b4(param_1);
    if (iVar2 == 0) {
      fVar4 = 0.0;
      *(undefined4 *)(param_1 + 0x14) = 0;
    }
    else {
      fVar4 = *(float *)(param_1 + 0x14) + DAT_089ef680;
      *(float *)(param_1 + 0x14) = fVar4;
    }
    if (fVar4 < 2.1474836e+09) {
      uVar3 = (uint)fVar4;
    }
    else {
      uVar3 = (int)(fVar4 - 2.1474836e+09) + 0x80000000;
    }
    if (0x78 < uVar3) {
      *(undefined4 *)(param_1 + 0x48) = 0x3faaaaab;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
  }
  else if (bVar1 < 3) {
    FUN_08804020(param_1);
    if (610.0 < *(float *)(param_1 + 0x30)) {
      *(undefined4 *)(param_1 + 0x30) = 0x44188000;
    }
    iVar2 = FUN_0880b9b4(param_1);
    if (iVar2 == 0) {
      *(undefined4 *)(param_1 + 0x48) = 0xbfaaaaab;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + -1;
      *(undefined4 *)(param_1 + 0x14) = 0;
    }
  }
  return;
}

