// FUN_088cf94c @ 088cf94c (size 992)

void FUN_088cf94c(int param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  float fVar4;
  
  bVar1 = *(byte *)(param_1 + 0x27);
  if (bVar1 < 5) {
    if (bVar1 == 1) {
      iVar3 = *(int *)(param_1 + 0x84);
      if (iVar3 < 1) {
        if (-1 < iVar3) {
          *(undefined1 *)(param_1 + 0xe4) = 0;
          FUN_0880701c(param_1,7,1,0x10);
          FUN_088cfd2c(param_1);
          *(undefined4 *)(param_1 + 0x10) = 0;
          *(int *)(param_1 + 0x84) = *(int *)(param_1 + 0x84) + 1;
        }
      }
      else if (iVar3 < 2) {
        fVar4 = *(float *)(param_1 + 0x10);
        if (fVar4 < 2.1474836e+09) {
          uVar2 = (uint)fVar4;
        }
        else {
          uVar2 = (int)(fVar4 - 2.1474836e+09) + 0x80000000;
        }
        *(float *)(param_1 + 0x10) = fVar4 + DAT_089ef680;
        if (0x78 < uVar2) {
          *(undefined4 *)(param_1 + 0x84) = 0;
          *(undefined1 *)(param_1 + 0x27) = 2;
          *(undefined4 *)(param_1 + 0x10) = 0;
        }
        if (*(char *)(param_1 + 0xdb) != '\0') {
          *(undefined1 *)(param_1 + 0xe4) = 5;
          FUN_0880701c(param_1,0,0,0x10);
        }
      }
    }
    else if (bVar1 == 2) {
      iVar3 = *(int *)(param_1 + 0x84);
      if (iVar3 < 1) {
        if (-1 < iVar3) {
          *(undefined1 *)(param_1 + 0xe4) = 0;
          FUN_0880701c(param_1,7,1,0x10);
          FUN_088cfd2c(param_1);
          *(undefined4 *)(param_1 + 0x10) = 0;
          *(int *)(param_1 + 0x84) = *(int *)(param_1 + 0x84) + 1;
        }
      }
      else if (iVar3 < 2) {
        fVar4 = *(float *)(param_1 + 0x10);
        if (fVar4 < 2.1474836e+09) {
          uVar2 = (uint)fVar4;
        }
        else {
          uVar2 = (int)(fVar4 - 2.1474836e+09) + 0x80000000;
        }
        *(float *)(param_1 + 0x10) = fVar4 + DAT_089ef680;
        if (0x78 < uVar2) {
          *(undefined4 *)(param_1 + 0x84) = 0;
          *(undefined1 *)(param_1 + 0x27) = 3;
          *(undefined4 *)(param_1 + 0x10) = 0;
        }
        if (*(char *)(param_1 + 0xdb) != '\0') {
          *(undefined1 *)(param_1 + 0xe4) = 5;
          FUN_0880701c(param_1,0,0,0x10);
        }
      }
    }
    else if (bVar1 == 3) {
      iVar3 = *(int *)(param_1 + 0x84);
      if (iVar3 < 1) {
        if (-1 < iVar3) {
          *(undefined1 *)(param_1 + 0xe4) = 0;
          FUN_0880701c(param_1,7,1,0x10);
          FUN_088cfd2c(param_1);
          *(undefined4 *)(param_1 + 0x10) = 0;
          *(int *)(param_1 + 0x84) = *(int *)(param_1 + 0x84) + 1;
        }
      }
      else if (iVar3 < 2) {
        fVar4 = *(float *)(param_1 + 0x10);
        if (fVar4 < 2.1474836e+09) {
          uVar2 = (uint)fVar4;
        }
        else {
          uVar2 = (int)(fVar4 - 2.1474836e+09) + 0x80000000;
        }
        *(float *)(param_1 + 0x10) = fVar4 + DAT_089ef680;
        if (0x78 < uVar2) {
          *(undefined4 *)(param_1 + 0x84) = 0;
          *(undefined1 *)(param_1 + 0x27) = 4;
          *(undefined4 *)(param_1 + 0x10) = 0;
        }
        if (*(char *)(param_1 + 0xdb) != '\0') {
          *(undefined1 *)(param_1 + 0xe4) = 5;
          FUN_0880701c(param_1,0,0,0x10);
        }
      }
    }
    else if (bVar1 == 4) {
      fVar4 = *(float *)(param_1 + 0x10);
      if (fVar4 < 2.1474836e+09) {
        uVar2 = (uint)fVar4;
      }
      else {
        uVar2 = (int)(fVar4 - 2.1474836e+09) + 0x80000000;
      }
      *(float *)(param_1 + 0x10) = fVar4 + DAT_089ef680;
      if (0x78 < uVar2) {
        *(undefined1 *)(param_1 + 0x27) = 0;
        *(undefined4 *)(param_1 + 0x84) = 0;
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(undefined1 *)(param_1 + 0x25) = 1;
        *(undefined1 *)(param_1 + 0xe4) = 5;
        FUN_0880701c(param_1,0,0,0x10);
      }
    }
    else {
      uVar2 = FUN_08922efc(&DAT_08a27878);
      if ((uVar2 & 0xf) < 4) {
        *(undefined1 *)(param_1 + 0x27) = 3;
        *(undefined4 *)(param_1 + 0x84) = 0;
      }
      else if ((uVar2 & 0xf) < 10) {
        *(undefined1 *)(param_1 + 0x27) = 2;
        *(undefined4 *)(param_1 + 0x84) = 0;
      }
      else {
        *(undefined1 *)(param_1 + 0x27) = 1;
        *(undefined4 *)(param_1 + 0x84) = 0;
      }
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
  }
  return;
}

