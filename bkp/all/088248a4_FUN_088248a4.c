// FUN_088248a4 @ 088248a4 (size 652)

void FUN_088248a4(undefined1 *param_1)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  float fVar5;
  
  uVar3 = DAT_08a32138;
  uVar2 = DAT_08a32130;
  if (param_1[0x1c] == '\0') {
    if (((DAT_08a32130 & 0x3000) != 0) || ((DAT_08a32130 & 1) != 0)) {
      FUN_089165dc(&DAT_089f22e0,1);
      *param_1 = 3;
      *(undefined4 *)(param_1 + 0xc0) = 6;
      param_1[1] = 0;
      return;
    }
    if ((DAT_08a32138 & 0x100040) != 0) {
      if ((byte)param_1[0x1e] < 3) {
        param_1[0x1e] = param_1[0x1e] + 1;
      }
      else {
        param_1[0x1e] = 0;
      }
      FUN_089165dc(&DAT_089f22e0,3);
      param_1[0x33] = param_1[0x1e];
    }
    if ((uVar3 & 0x40010) != 0) {
      if (param_1[0x1e] == '\0') {
        param_1[0x1e] = 3;
      }
      else {
        param_1[0x1e] = param_1[0x1e] + -1;
      }
      FUN_089165dc(&DAT_089f22e0,3);
      param_1[0x33] = param_1[0x1e];
    }
    if ((uVar2 & 0xc000) != 0) {
      FUN_089165dc(&DAT_089f22e0,0);
      bVar1 = param_1[0x1e];
      if (bVar1 < 2) {
        if (bVar1 == 0) {
          param_1[0x1d] = 1;
          param_1[0x1f] = 1;
          param_1[1] = 0;
          param_1[0x33] = 6;
        }
        else {
          param_1[0x1d] = bVar1 + 1;
          param_1[0x1e] = 4;
          param_1[0x33] = 4;
        }
      }
      else if (bVar1 < 3) {
        param_1[0x1c] = 1;
        *(undefined4 *)(param_1 + 0xc) = 0xc0400000;
        *(undefined4 *)(param_1 + 0x18) = 0x43070000;
        *(undefined4 *)(param_1 + 0x20) = 0xf0ffffff;
        *(undefined4 *)(param_1 + 0x24) = 0xfffffff;
      }
      else if (bVar1 < 4) {
        param_1[0x1d] = bVar1 + 1;
        param_1[1] = 0;
        param_1[2] = 0;
      }
    }
  }
  else {
    param_1[0x1c] = param_1[0x1c] + '\x01';
    iVar4 = (int)(char)param_1[0x1c];
    if (iVar4 < 7) {
      fVar5 = *(float *)(param_1 + 0xc) - (float)(iVar4 * 6 + 3);
      iVar4 = iVar4 * 0x10000000 + -0x10000000;
      *(float *)(param_1 + 0xc) = fVar5;
      *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) - iVar4;
      *(float *)(param_1 + 0x18) = fVar5 + 138.0;
      *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + iVar4;
    }
    else {
      param_1[0x1c] = 0;
      param_1[0x1d] = param_1[0x1e] + '\x01';
      param_1[0x1e] = 0;
      param_1[0x2b] = 0;
      param_1[0x2c] = 0;
    }
  }
  return;
}

