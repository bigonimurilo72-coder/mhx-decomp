// FUN_08949468 @ 08949468 (size 752)

void FUN_08949468(int param_1)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  float fVar5;
  undefined4 local_20;
  float local_1c;
  undefined4 local_18;
  
  bVar1 = *(byte *)(param_1 + 0x25);
  if (bVar1 < 2) {
    if (bVar1 == 0) {
      FUN_0894975c(param_1,0x46);
      *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + '\x01';
      fVar5 = *(float *)(param_1 + 0x10);
    }
    else {
      fVar5 = *(float *)(param_1 + 0x10);
    }
    fVar5 = fVar5 - DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar5;
    if (fVar5 < 2.1474836e+09) {
      bVar2 = (int)fVar5 == 0;
    }
    else {
      bVar2 = (int)(fVar5 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar2) {
      FUN_08804544(param_1,0x10020);
      *(undefined4 *)(param_1 + 0x54) = 0xbe19999a;
      *(undefined4 *)(param_1 + 0x48) = 0xbdcccccd;
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + '\x01';
    }
  }
  else if (bVar1 < 3) {
    FUN_08804020(param_1);
    local_20 = *(undefined4 *)(param_1 + 0x2c);
    local_18 = *(undefined4 *)(param_1 + 0x34);
    local_1c = *(float *)(param_1 + 0x30) -
               *(float *)(&DAT_089bbf2c + (*(byte *)(param_1 + 0x6b) & 3) * 0xc);
    FUN_0880b624(param_1,&local_20);
    fVar5 = *(float *)(param_1 + 0x10) + DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar5;
    if (fVar5 < 2.1474836e+09) {
      uVar4 = (uint)fVar5;
    }
    else {
      uVar4 = (int)(fVar5 - 2.1474836e+09) + 0x80000000;
    }
    if (10 < uVar4) {
      FUN_08804544(param_1,0x10020);
      *(undefined4 *)(param_1 + 0x48) = 0;
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + '\x01';
    }
  }
  else if (bVar1 < 4) {
    FUN_088040d8(param_1);
    local_20 = *(undefined4 *)(param_1 + 0x2c);
    local_18 = *(undefined4 *)(param_1 + 0x34);
    local_1c = *(float *)(param_1 + 0x30) -
               *(float *)(&DAT_089bbf2c + (*(byte *)(param_1 + 0x6b) & 3) * 0xc);
    FUN_0880b624(param_1,&local_20);
    iVar3 = FUN_088041e8(0x42200000,param_1);
    if (iVar3 != 0) {
      *(undefined4 *)(param_1 + 0x20) = 0;
      *(undefined1 *)(param_1 + 0x24) = 3;
    }
  }
  iVar3 = FUN_088041e8(0x43480000,param_1);
  if (iVar3 == 0) {
    *(ushort *)(param_1 + 0x324) = *(ushort *)(param_1 + 0x324) | 1;
    *(undefined1 *)(param_1 + 0x6c) = 1;
  }
  else {
    *(ushort *)(param_1 + 0x324) = *(ushort *)(param_1 + 0x324) & 0xfffe;
    *(undefined1 *)(param_1 + 0x6c) = 0;
  }
  return;
}

