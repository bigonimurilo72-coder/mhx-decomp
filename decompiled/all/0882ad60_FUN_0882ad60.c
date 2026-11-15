// FUN_0882ad60 @ 0882ad60 (size 776)

void FUN_0882ad60(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  float fVar6;
  
  uVar1 = DAT_08a32130;
  if (*(char *)(param_1 + 0x24) == '\0') {
    if ((DAT_08a32138 & 0x80020) != 0) {
      *(undefined1 *)(param_1 + 0x24) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0xc0400000;
      *(float *)(param_1 + 0xc) = *(float *)(param_1 + 0xc) - 1.0;
      *(undefined4 *)(param_1 + 0x2c) = 0xf0ffffff;
      *(undefined4 *)(param_1 + 0x14) = 0x43070000;
      *(undefined4 *)(param_1 + 0x30) = 0xfffffff;
      FUN_089165dc(&DAT_089f22e0,6);
      return;
    }
    uVar5 = DAT_08a32138 & 0x40010;
    if (*(char *)(param_1 + 5) == '\0') {
      uVar3 = (uint)(char)*(byte *)(param_1 + 0x27);
      if ((DAT_08a32138 & 0x100040) != 0) {
        uVar4 = uVar3;
        do {
          uVar3 = 0;
          if ((int)uVar4 < 10) {
            uVar3 = (int)((uVar4 + 1) * 0x1000000) >> 0x18;
          }
          uVar4 = uVar3;
        } while ((*(uint *)(param_1 + 0x68) & 1 << (uVar3 & 0x1f)) == 0);
        if (*(byte *)(param_1 + 0x27) != uVar3) {
          FUN_089165dc(&DAT_089f22e0,3);
          *(char *)(param_1 + 0x27) = (char)uVar3;
        }
      }
      if (uVar5 != 0) {
        do {
          uVar5 = 9;
          if (uVar3 != 0) {
            uVar5 = (int)((uVar3 - 1) * 0x1000000) >> 0x18;
          }
          uVar3 = uVar5;
        } while ((*(uint *)(param_1 + 0x68) & 1 << (uVar5 & 0x1f)) == 0);
        if (*(byte *)(param_1 + 0x27) != uVar5) {
          FUN_089165dc(&DAT_089f22e0,3);
          *(char *)(param_1 + 0x27) = (char)uVar5;
        }
      }
      if ((uVar1 & 0xc000) != 0) {
        *(undefined1 *)(param_1 + 0x6c) = *(undefined1 *)(param_1 + 0x27);
        FUN_089165dc(&DAT_089f22e0,0);
      }
    }
    else {
      if ((DAT_08a32138 & 0x100040) != 0) {
        FUN_089165dc(&DAT_089f22e0,3);
        if ((int)(uint)*(byte *)(param_1 + 0x27) < (int)(*(byte *)(param_1 + 0x71) - 1)) {
          *(byte *)(param_1 + 0x27) = *(byte *)(param_1 + 0x27) + 1;
        }
        else {
          *(undefined1 *)(param_1 + 0x27) = 0;
        }
      }
      if (uVar5 != 0) {
        FUN_089165dc(&DAT_089f22e0,3);
        if (*(char *)(param_1 + 0x27) == '\0') {
          *(char *)(param_1 + 0x27) = *(char *)(param_1 + 0x71) + -1;
        }
        else {
          *(char *)(param_1 + 0x27) = *(char *)(param_1 + 0x27) + -1;
        }
      }
    }
  }
  else {
    *(char *)(param_1 + 0x24) = *(char *)(param_1 + 0x24) + '\x01';
    iVar2 = (int)*(char *)(param_1 + 0x24);
    if (iVar2 < 7) {
      fVar6 = *(float *)(param_1 + 0x10) - (float)(iVar2 * 6 + 3);
      *(float *)(param_1 + 0xc) = *(float *)(param_1 + 0xc) - (float)(iVar2 * 2 + 1);
      iVar2 = iVar2 * 0x10000000 + -0x10000000;
      *(float *)(param_1 + 0x10) = fVar6;
      *(float *)(param_1 + 0x14) = fVar6 + 138.0;
      *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) - iVar2;
      *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + iVar2;
    }
    else {
      *(undefined1 *)(param_1 + 0x24) = 0;
      *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + '\x01';
      *(undefined1 *)(param_1 + 0x27) = 0;
    }
  }
  return;
}

