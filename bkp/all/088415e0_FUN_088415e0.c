// FUN_088415e0 @ 088415e0 (size 688)

void FUN_088415e0(int param_1)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  float fVar4;
  
  bVar1 = *(byte *)(param_1 + 0x26);
  if (5 < bVar1) {
    return;
  }
  if (bVar1 == 1) {
    fVar4 = *(float *)(param_1 + 0x10) + DAT_089ef680;
    uVar2 = *(ushort *)(param_1 + 0x14e) & 2;
    *(float *)(param_1 + 0x10) = fVar4;
    if (fVar4 < 2.1474836e+09) {
      uVar3 = (uint)fVar4;
    }
    else {
      uVar3 = (int)(fVar4 - 2.1474836e+09) + 0x80000000;
    }
    if (0xf < uVar3) {
      if (uVar2 == 0) {
        return;
      }
      *(undefined1 *)(param_1 + 0x26) = 2;
      FUN_08804544(param_1,0x20047);
      uVar2 = *(ushort *)(param_1 + 0x14e) & 2;
    }
  }
  else {
    if (bVar1 != 2) {
      if (bVar1 == 3) {
        fVar4 = *(float *)(param_1 + 0x10) + DAT_089ef680;
        *(float *)(param_1 + 0x10) = fVar4;
        if (fVar4 < 2.1474836e+09) {
          uVar3 = (uint)fVar4;
        }
        else {
          uVar3 = (int)(fVar4 - 2.1474836e+09) + 0x80000000;
        }
        if (uVar3 < 0x3c) {
          return;
        }
        *(undefined1 *)(param_1 + 0x26) = 4;
        *(undefined4 *)(param_1 + 0x10) = 0;
        FUN_0883fa20(param_1,0x23);
        return;
      }
      if (bVar1 == 4) {
        fVar4 = *(float *)(param_1 + 0x10) + DAT_089ef680;
        *(float *)(param_1 + 0x10) = fVar4;
        if (fVar4 < 2.1474836e+09) {
          uVar3 = (uint)fVar4;
        }
        else {
          uVar3 = (int)(fVar4 - 2.1474836e+09) + 0x80000000;
        }
        if (0x18 < uVar3) {
          *(undefined1 *)(param_1 + 0x26) = 5;
          FUN_08804544(param_1,0x20008);
        }
      }
      else if (bVar1 != 5) {
        *(undefined1 *)(param_1 + 0x26) = 1;
        *(undefined1 *)(param_1 + 0x3d4) = 0;
        *(undefined4 *)(param_1 + 0x44) = 0;
        *(undefined4 *)(param_1 + 0x50) = 0;
        *(undefined4 *)(param_1 + 0x48) = 0;
        *(undefined4 *)(param_1 + 0x54) = 0xbe19999a;
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 4;
        FUN_0883fa20(param_1,0x21);
        return;
      }
      if (*(char *)(param_1 + 0xdb) == '\0') {
        return;
      }
      *(undefined1 *)(param_1 + 0x25) = 1;
      *(undefined1 *)(param_1 + 0x26) = 0;
      return;
    }
    uVar2 = *(ushort *)(param_1 + 0x14e) & 2;
  }
  if (uVar2 != 0) {
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffb;
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(undefined4 *)(param_1 + 0x54) = 0;
    if (*(char *)(param_1 + 0xdb) != '\0') {
      *(undefined1 *)(param_1 + 0x26) = 3;
      *(undefined4 *)(param_1 + 0x10) = 0;
      FUN_0883fa20(param_1,0x22);
    }
  }
  return;
}

