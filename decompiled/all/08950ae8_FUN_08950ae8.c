// FUN_08950ae8 @ 08950ae8 (size 1184)

void FUN_08950ae8(int param_1)

{
  byte bVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  bVar1 = *(byte *)(param_1 + 0x25);
  if (bVar1 < 5) {
    if (bVar1 == 1) {
      fVar6 = *(float *)(param_1 + 0x10) - DAT_089ef680;
      *(float *)(param_1 + 0x10) = fVar6;
      if (fVar6 < 2.1474836e+09) {
        bVar2 = (int)fVar6 == 0;
      }
      else {
        bVar2 = (int)(fVar6 - 2.1474836e+09) == -0x80000000;
      }
      if (bVar2) {
        iVar5 = FUN_088052c8(0x140);
        iVar4 = 0;
        if (iVar5 != 0) {
          FUN_088074ac(iVar5);
          *(undefined **)(iVar5 + 0xb0) = &DAT_089ceec8;
          iVar4 = iVar5;
        }
        *(int *)(param_1 + 0x7c) = iVar4;
        if (iVar4 != 0) {
          *(undefined4 *)(iVar4 + 0x88) = *(undefined4 *)(param_1 + 0x88);
          *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(*(int *)(param_1 + 0x7c) + 8);
        }
        *(undefined4 *)(param_1 + 0x10) = 0x42b40000;
        *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + '\x01';
      }
    }
    else if (bVar1 == 2) {
      fVar6 = *(float *)(param_1 + 0x10) - DAT_089ef680;
      *(float *)(param_1 + 0x10) = fVar6;
      if (fVar6 < 2.1474836e+09) {
        bVar2 = (int)fVar6 == 0;
      }
      else {
        bVar2 = (int)(fVar6 - 2.1474836e+09) == -0x80000000;
      }
      if (bVar2) {
        iVar4 = 0;
        *(undefined4 *)(param_1 + 0x10) = 0x439b0000;
        *(undefined1 *)(param_1 + 0x25) = 3;
        iVar5 = 0;
      }
      else {
        if (fVar6 < 2.1474836e+09) {
          iVar4 = (int)fVar6;
        }
        else {
          iVar4 = (int)(fVar6 - 2.1474836e+09) + -0x80000000;
        }
        iVar4 = (iVar4 + -10) * (iVar4 + -10) + -100;
        iVar5 = (int)(iVar4 + ((uint)(iVar4 >> 2) >> 0x1e)) >> 2;
        iVar4 = (int)(((uint)(-iVar4 >> 2) >> 0x1e) - iVar4) >> 2;
      }
      FUN_08950520(param_1);
      FUN_08950f88(param_1,*(int *)(param_1 + 0x88) * 2 & 0xff,iVar5,0);
      FUN_08950f88(param_1,*(int *)(param_1 + 0x88) * 2 + 1U & 0xff,iVar4,0);
    }
    else if (bVar1 == 3) {
      fVar6 = *(float *)(param_1 + 0x10) - DAT_089ef680;
      *(float *)(param_1 + 0x10) = fVar6;
      if (fVar6 < 2.1474836e+09) {
        bVar2 = (int)fVar6 == 0;
      }
      else {
        bVar2 = (int)(fVar6 - 2.1474836e+09) == -0x80000000;
      }
      if (bVar2) {
        FUN_08921b40(&DAT_08a32360,0x1e,0,0,0,0xfffd);
        *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + '\x01';
      }
      FUN_08950520(param_1);
      FUN_08950f88(param_1,*(int *)(param_1 + 0x88) * 2 & 0xff,0,0);
      FUN_08950f88(param_1,*(int *)(param_1 + 0x88) * 2 + 1U & 0xff,0,0);
    }
    else if (bVar1 == 4) {
      iVar4 = FUN_08921ad8(&DAT_08a32360);
      if (iVar4 == 0) {
        *(undefined1 *)(param_1 + 0x24) = 3;
      }
      FUN_08950520(param_1);
      FUN_08950f88(param_1,*(int *)(param_1 + 0x88) * 2 & 0xff,0,0);
      FUN_08950f88(param_1,*(int *)(param_1 + 0x88) * 2 + 1U & 0xff,0,0);
    }
    else {
      fVar6 = *(float *)(param_1 + 0x10) - DAT_089ef680;
      *(float *)(param_1 + 0x10) = fVar6;
      if (fVar6 < 2.1474836e+09) {
        bVar2 = (int)fVar6 == 0;
      }
      else {
        bVar2 = (int)(fVar6 - 2.1474836e+09) == -0x80000000;
      }
      if (bVar2) {
        uVar3 = FUN_08924df4(&DAT_08a27820,0x10,0);
        FUN_08916588(&DAT_089f22e0,uVar3,DAT_08a34350);
        local_20 = *(undefined4 *)(param_1 + 0x2c);
        local_1c = *(undefined4 *)(param_1 + 0x30);
        local_18 = *(undefined4 *)(param_1 + 0x34);
        iVar4 = FUN_0894d068(0x121,&local_20,0x4000);
        *(int *)(param_1 + 0x84) = iVar4;
        if (iVar4 != 0) {
          *(undefined4 *)(*(int *)(iVar4 + 0xcc) + 0x20) = 1;
        }
        iVar4 = FUN_0894d068(0x123,&local_20,0x4000);
        *(int *)(param_1 + 0x84) = iVar4;
        if (iVar4 != 0) {
          *(undefined4 *)(*(int *)(iVar4 + 0xcc) + 0x20) = 1;
        }
        *(undefined4 *)(param_1 + 0x10) = 0x42b40000;
        *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + '\x01';
      }
    }
  }
  return;
}

