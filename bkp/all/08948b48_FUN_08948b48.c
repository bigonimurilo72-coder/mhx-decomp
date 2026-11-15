// FUN_08948b48 @ 08948b48 (size 924)

void FUN_08948b48(int param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  float fVar5;
  undefined4 local_20;
  float local_1c;
  undefined4 local_18;
  
  bVar1 = *(byte *)(param_1 + 0x25);
  if (bVar1 < 2) {
    if (bVar1 == 0) {
      fVar5 = *(float *)(param_1 + 0x10) + DAT_089ef680;
      *(float *)(param_1 + 0x10) = fVar5;
      if (fVar5 < 2.1474836e+09) {
        uVar3 = (uint)fVar5;
      }
      else {
        uVar3 = (int)(fVar5 - 2.1474836e+09) + 0x80000000;
      }
      if (0x3c < uVar3) {
        *(undefined1 *)(param_1 + 0x6c) = 1;
        FUN_0894875c(param_1,*(undefined2 *)(&DAT_089bbeb0 + (uint)*(byte *)(param_1 + 0x6b) * 2));
        FUN_0894875c(param_1,*(undefined2 *)(&DAT_089bbee8 + (uint)*(byte *)(param_1 + 0x6b) * 2));
        FUN_08948730(param_1,*(undefined2 *)(&DAT_089bbef6 + (uint)*(byte *)(param_1 + 0x6b) * 2));
        FUN_08948730(param_1,*(undefined2 *)(&DAT_089bbecc + (uint)*(byte *)(param_1 + 0x6b) * 2));
        FUN_08804544(param_1,0x10020);
        *(undefined4 *)(param_1 + 0x54) = 0xbe19999a;
        *(undefined4 *)(param_1 + 0x48) = 0xbdcccccd;
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + '\x01';
      }
    }
    else {
      FUN_08804020(param_1);
      local_20 = *(undefined4 *)(param_1 + 0x2c);
      local_18 = *(undefined4 *)(param_1 + 0x34);
      local_1c = *(float *)(param_1 + 0x30) - 25.0;
      FUN_0880b624(param_1,&local_20);
      fVar5 = *(float *)(param_1 + 0x10) + DAT_089ef680;
      *(float *)(param_1 + 0x10) = fVar5;
      if (fVar5 < 2.1474836e+09) {
        uVar3 = (uint)fVar5;
      }
      else {
        uVar3 = (int)(fVar5 - 2.1474836e+09) + 0x80000000;
      }
      if (10 < uVar3) {
        *(undefined4 *)(param_1 + 0x48) = 0;
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + '\x01';
      }
    }
  }
  else if (bVar1 < 3) {
    fVar5 = *(float *)(param_1 + 0x10) + DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar5;
    if (fVar5 < 2.1474836e+09) {
      uVar3 = (uint)fVar5;
    }
    else {
      uVar3 = (int)(fVar5 - 2.1474836e+09) + 0x80000000;
    }
    if (10 < uVar3) {
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(byte *)(param_1 + 0x25) = bVar1 + 1;
    }
  }
  else if (bVar1 < 4) {
    FUN_088040d8(param_1);
    local_20 = *(undefined4 *)(param_1 + 0x2c);
    local_18 = *(undefined4 *)(param_1 + 0x34);
    local_1c = *(float *)(param_1 + 0x30) - 25.0;
    FUN_0880b624(param_1,&local_20);
    uVar4 = FUN_088044dc(param_1);
    iVar2 = FUN_088041e8(uVar4,param_1);
    if (iVar2 != 0) {
      *(undefined4 *)(param_1 + 0x20) = 0;
      *(undefined1 *)(param_1 + 0x24) = 3;
    }
  }
  iVar2 = FUN_088041e8(0x42200000,param_1);
  if (iVar2 == 0) {
    *(ushort *)(param_1 + 0x324) = *(ushort *)(param_1 + 0x324) | 1;
    *(undefined1 *)(param_1 + 0x6c) = 1;
  }
  else {
    *(ushort *)(param_1 + 0x324) = *(ushort *)(param_1 + 0x324) & 0xfffe;
    *(undefined1 *)(param_1 + 0x6c) = 0;
  }
  return;
}

