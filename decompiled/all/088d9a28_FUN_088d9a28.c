// FUN_088d9a28 @ 088d9a28 (size 1156)

void FUN_088d9a28(int param_1)

{
  byte bVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  float fVar8;
  
  FUN_08807100();
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 < 5) {
    if (bVar1 == 1) {
      if (*(char *)(param_1 + 0xdb) != '\0') {
        FUN_0880701c(param_1,0,0,0x10);
      }
      FUN_08807100(param_1);
      if (*(char *)(param_1 + 0xdb) != '\0') {
        FUN_0880701c(param_1,0,0,0x10);
      }
      fVar8 = *(float *)(param_1 + 0x10) - DAT_089ef680;
      *(float *)(param_1 + 0x10) = fVar8;
      if (fVar8 < 2.1474836e+09) {
        bVar3 = (int)fVar8 == 0;
      }
      else {
        bVar3 = (int)(fVar8 - 2.1474836e+09) == -0x80000000;
      }
      if (bVar3) {
        FUN_0880701c(param_1,4,1,0x10);
        *(undefined1 *)(param_1 + 0x26) = 2;
        *(undefined1 *)(param_1 + 0x27) = 0;
        *(undefined4 *)(param_1 + 0x44) = 0;
        *(undefined4 *)(param_1 + 0x50) = 0xbdcccccd;
        FUN_08804544(param_1,0x10056);
        iVar4 = FUN_088052c8(0x140);
        iVar7 = 0;
        if (iVar4 != 0) {
          FUN_088074ac(iVar4);
          *(undefined **)(iVar4 + 0xb0) = &DAT_089cdc00;
          iVar7 = iVar4;
        }
        if (iVar7 != 0) {
          *(int *)(iVar7 + 0x70) = param_1;
        }
      }
    }
    else if (bVar1 == 2) {
      cVar2 = *(char *)(param_1 + 0x27);
      if (cVar2 == '\0') {
        uVar5 = FUN_088078bc(param_1);
        if ((uVar5 & 1) != 0) {
          FUN_08804544(param_1,0x10026);
        }
        if (*(char *)(param_1 + 0xdb) != '\0') {
          FUN_0880701c(param_1,5,1,0x10);
          *(undefined1 *)(param_1 + 0x27) = 1;
        }
        if (*(char *)(param_1 + 0x27) == '\0') {
          FUN_08807100(param_1);
          uVar5 = FUN_088078bc(param_1);
          if ((uVar5 & 1) != 0) {
            FUN_08804544(param_1,0x10026);
          }
          if (*(char *)(param_1 + 0xdb) != '\0') {
            FUN_0880701c(param_1,5,1,0x10);
            *(undefined1 *)(param_1 + 0x27) = 1;
          }
        }
      }
      else if (cVar2 == '\x01') {
        if (*(float *)(param_1 + 0x2c) < *(float *)(param_1 + 0x90) - 70.0) {
          FUN_0880701c(param_1,7,1,0x10);
          *(undefined1 *)(param_1 + 0x27) = 2;
        }
      }
      else if (cVar2 == '\x02') {
        uVar5 = 0;
        do {
          uVar6 = FUN_088078bc(param_1);
          if ((uVar6 & 1) != 0) {
            FUN_08804544(param_1,0x10027);
          }
          FUN_08807100(param_1);
          uVar5 = uVar5 + 1;
        } while (uVar5 < 4);
        uVar5 = FUN_088078bc(param_1);
        if ((uVar5 & 1) != 0) {
          FUN_08804544(param_1,0x10027);
        }
      }
      FUN_08804094(param_1);
      fVar8 = *(float *)(param_1 + 0x90) - 105.0;
      if (*(float *)(param_1 + 0x2c) < fVar8) {
        *(float *)(param_1 + 0x2c) = fVar8;
        *(undefined1 *)(param_1 + 0x26) = 3;
        *(undefined1 *)(param_1 + 0x27) = 0;
        *(undefined4 *)(param_1 + 0x10) = 0x42b40000;
      }
      else if (6.0 < *(float *)(param_1 + 0x44)) {
        *(undefined4 *)(param_1 + 0x44) = 0x40c00000;
      }
    }
    else if (bVar1 == 3) {
      if (*(char *)(param_1 + 0xdb) != '\0') {
        FUN_0880701c(param_1,0,0,0x10);
      }
      fVar8 = *(float *)(param_1 + 0x10) - DAT_089ef680;
      *(float *)(param_1 + 0x10) = fVar8;
      if (fVar8 < 2.1474836e+09) {
        bVar3 = (int)fVar8 == 0;
      }
      else {
        bVar3 = (int)(fVar8 - 2.1474836e+09) == -0x80000000;
      }
      if (bVar3) {
        *(undefined1 *)(param_1 + 0x26) = 4;
        *(undefined4 *)(param_1 + 0x44) = 0;
        *(undefined4 *)(param_1 + 0x50) = 0x3d4ccccd;
      }
    }
    else if (bVar1 == 4) {
      FUN_08804094(param_1);
      if (*(float *)(param_1 + 0x90) < *(float *)(param_1 + 0x2c)) {
        *(float *)(param_1 + 0x2c) = *(float *)(param_1 + 0x90);
        *(undefined1 *)(param_1 + 0x25) = 4;
        *(undefined1 *)(param_1 + 0x26) = 0;
        *(undefined4 *)(param_1 + 0x10) = 0x42b40000;
        *(undefined4 *)(param_1 + 0x78) = 5;
      }
      else if (0.8 < *(float *)(param_1 + 0x44)) {
        *(undefined4 *)(param_1 + 0x44) = 0x3f4ccccd;
      }
    }
    else {
      FUN_0880701c(param_1,8,1,0x10);
      *(undefined1 *)(param_1 + 0x26) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0x42700000;
    }
  }
  return;
}

