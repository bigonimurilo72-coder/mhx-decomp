// FUN_0882b068 @ 0882b068 (size 936)

void FUN_0882b068(int param_1)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  float fVar5;
  
  uVar3 = DAT_08a32138;
  uVar2 = DAT_08a32130;
  cVar1 = *(char *)(param_1 + 0x24);
  if (cVar1 == '\0') {
    if (*(char *)(param_1 + 0x79) < '\0') {
      if ((DAT_08a32138 & 0x80020) != 0) {
        *(undefined1 *)(param_1 + 0x24) = 1;
        *(undefined4 *)(param_1 + 0x14) = 0xc0400000;
        *(float *)(param_1 + 0xc) = *(float *)(param_1 + 0xc) - 1.0;
        *(undefined4 *)(param_1 + 0x30) = 0xf0ffffff;
        *(undefined4 *)(param_1 + 0x18) = 0x43070000;
        *(undefined4 *)(param_1 + 0x34) = 0xfffffff;
        FUN_089165dc(&DAT_089f22e0,6);
        return;
      }
      if ((DAT_08a32138 & 0x200080) != 0) {
        *(undefined1 *)(param_1 + 0x24) = 0xff;
        *(undefined4 *)(param_1 + 0x14) = 0x40400000;
        *(float *)(param_1 + 0xc) = *(float *)(param_1 + 0xc) + 1.0;
        *(undefined4 *)(param_1 + 0x30) = 0xf0ffffff;
        *(undefined4 *)(param_1 + 0x10) = 0xc30d0000;
        *(undefined4 *)(param_1 + 0x2c) = 0xfffffff;
        FUN_089165dc(&DAT_089f22e0,6);
        return;
      }
    }
    if (*(byte *)(param_1 + 0x76) != 0) {
      if ((DAT_08a32138 & 0x100040) != 0) {
        if ((int)(uint)*(byte *)(param_1 + 0x27) < (int)(*(byte *)(param_1 + 0x76) - 1)) {
          *(byte *)(param_1 + 0x27) = *(byte *)(param_1 + 0x27) + 1;
        }
        else {
          *(undefined1 *)(param_1 + 0x27) = 0;
        }
        FUN_089165dc(&DAT_089f22e0,3);
      }
      if ((uVar3 & 0x40010) != 0) {
        if (*(char *)(param_1 + 0x27) == '\0') {
          *(char *)(param_1 + 0x27) = *(char *)(param_1 + 0x76) + -1;
        }
        else {
          *(char *)(param_1 + 0x27) = *(char *)(param_1 + 0x27) + -1;
        }
        FUN_089165dc(&DAT_089f22e0,3);
      }
      if ((uVar2 & 0xc000) != 0) {
        if (*(ushort *)(param_1 + 0x40) < *(ushort *)(param_1 + 0x42)) {
          FUN_0882a358(param_1,*(undefined1 *)(param_1 + 0x27));
        }
        else {
          FUN_089165dc(&DAT_089f22e0,2);
        }
      }
      FUN_0882a24c(param_1);
    }
  }
  else if (cVar1 < '\x01') {
    *(char *)(param_1 + 0x24) = cVar1 + -1;
    iVar4 = (int)*(char *)(param_1 + 0x24);
    if (iVar4 < -6) {
      *(undefined1 *)(param_1 + 0x24) = 0;
      *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + -1;
      *(undefined1 *)(param_1 + 0x27) = *(undefined1 *)(param_1 + 0x6c);
    }
    else {
      fVar5 = *(float *)(param_1 + 0x14) - (float)(iVar4 * 6 + -3);
      *(float *)(param_1 + 0xc) = *(float *)(param_1 + 0xc) - (float)(iVar4 * 2 + -1);
      iVar4 = iVar4 * 0x10000000 + 0x10000000;
      *(float *)(param_1 + 0x14) = fVar5;
      *(float *)(param_1 + 0x10) = fVar5 + -138.0;
      *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + iVar4;
      *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) - iVar4;
    }
  }
  else {
    *(char *)(param_1 + 0x24) = cVar1 + '\x01';
    iVar4 = (int)*(char *)(param_1 + 0x24);
    if (iVar4 < 7) {
      fVar5 = *(float *)(param_1 + 0x14) - (float)(iVar4 * 6 + 3);
      *(float *)(param_1 + 0xc) = *(float *)(param_1 + 0xc) - (float)(iVar4 * 2 + 1);
      iVar4 = iVar4 * 0x10000000 + -0x10000000;
      *(float *)(param_1 + 0x14) = fVar5;
      *(float *)(param_1 + 0x18) = fVar5 + 138.0;
      *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) - iVar4;
      *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + iVar4;
    }
    else {
      *(undefined1 *)(param_1 + 0x24) = 0;
      *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + '\x01';
      *(undefined1 *)(param_1 + 0x27) = 0;
    }
  }
  return;
}

