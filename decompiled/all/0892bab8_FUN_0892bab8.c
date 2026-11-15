// FUN_0892bab8 @ 0892bab8 (size 388)

void FUN_0892bab8(int param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  float fVar4;
  undefined4 uVar5;
  undefined4 local_20 [3];
  
  local_20[0] = 0x32;
  local_20[1] = 0x46;
  bVar1 = *(byte *)(param_1 + 0x26);
  local_20[2] = 0x5a;
  if (bVar1 < 2) {
    if (bVar1 == 0) {
      uVar2 = FUN_08922efc(&DAT_08a27878);
      *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) & 0xfffe;
      *(undefined4 *)(param_1 + 0x7c) = 0;
      *(undefined4 *)(param_1 + 0x74) = local_20[uVar2 % 3];
      if (*(int *)(param_1 + 0x78) != 0) {
        uVar5 = *(undefined4 *)(param_1 + 0x7c);
        **(undefined4 **)(param_1 + 0xcc) = uVar5;
        *(undefined4 *)(*(int *)(param_1 + 0xcc) + 4) = uVar5;
      }
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    else {
      iVar3 = *(int *)(param_1 + 0x74);
      *(int *)(param_1 + 0x74) = iVar3 + -1;
      if (iVar3 == 0) {
        *(undefined1 *)(param_1 + 0x6c) = 1;
        *(byte *)(param_1 + 0x26) = bVar1 + 1;
      }
    }
  }
  else if (bVar1 < 3) {
    fVar4 = *(float *)(param_1 + 0x7c) + DAT_089ef680 * 0.02;
    *(float *)(param_1 + 0x7c) = fVar4;
    if (1.0 < fVar4) {
      *(undefined4 *)(param_1 + 0x7c) = 0x3f800000;
      *(byte *)(param_1 + 0x26) = bVar1 + 1;
      *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
    }
    if (*(int *)(param_1 + 0x78) != 0) {
      uVar5 = *(undefined4 *)(param_1 + 0x7c);
      **(undefined4 **)(param_1 + 0xcc) = uVar5;
      *(undefined4 *)(*(int *)(param_1 + 0xcc) + 4) = uVar5;
    }
  }
  else if (bVar1 < 4) {
    *(undefined1 *)(param_1 + 0x25) = 1;
    *(undefined1 *)(param_1 + 0x26) = 0;
  }
  return;
}

