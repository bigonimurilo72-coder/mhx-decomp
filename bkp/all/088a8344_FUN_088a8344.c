// FUN_088a8344 @ 088a8344 (size 1148)

void FUN_088a8344(int param_1)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  float fVar4;
  undefined4 uVar5;
  
  bVar1 = *(byte *)(param_1 + 0x25);
  *(undefined2 *)(param_1 + 0x314) = 0xff;
  if (bVar1 < 2) {
    if (bVar1 == 0) {
      FUN_08804000(param_1);
      FUN_08804020(param_1);
      fVar4 = *(float *)(param_1 + 0x10) - DAT_089ef680;
      *(float *)(param_1 + 0x10) = fVar4;
      if (fVar4 < 2.1474836e+09) {
        bVar2 = (int)fVar4 == 0;
      }
      else {
        bVar2 = (int)(fVar4 - 2.1474836e+09) == -0x80000000;
      }
      if (!bVar2) {
        uVar5 = *(undefined4 *)(param_1 + 0x2c);
        goto LAB_088a8790;
      }
      if (*(byte *)(param_1 + 0x70) < 9) {
        fVar4 = *(float *)(DAT_08a27a00 + 0x2c);
        switch(*(byte *)(param_1 + 0x70)) {
        case 0:
          if (*(short *)(param_1 + 0x66) == -0x4000) {
            *(float *)(param_1 + 0x2c) = fVar4 + 80.0;
          }
          else {
            *(float *)(param_1 + 0x2c) = fVar4 - 80.0;
          }
          break;
        case 1:
          if (*(short *)(param_1 + 0x66) == -0x4000) {
            *(float *)(param_1 + 0x2c) = fVar4 + 60.0;
          }
          else {
            *(float *)(param_1 + 0x2c) = fVar4 - 60.0;
          }
          break;
        case 2:
          if (*(short *)(param_1 + 0x66) == -0x4000) {
            *(float *)(param_1 + 0x2c) = fVar4 + 40.0;
          }
          else {
            *(float *)(param_1 + 0x2c) = fVar4 - 40.0;
          }
          break;
        case 3:
          if (*(short *)(param_1 + 0x66) == -0x4000) {
            *(float *)(param_1 + 0x2c) = fVar4 + 20.0;
          }
          else {
            *(float *)(param_1 + 0x2c) = fVar4 - 20.0;
          }
          break;
        case 4:
          *(float *)(param_1 + 0x2c) = fVar4;
          break;
        case 5:
          if (*(short *)(param_1 + 0x66) == -0x4000) {
            *(float *)(param_1 + 0x2c) = fVar4 - 20.0;
          }
          else {
            *(float *)(param_1 + 0x2c) = fVar4 + 20.0;
          }
          break;
        case 6:
          if (*(short *)(param_1 + 0x66) == -0x4000) {
            *(float *)(param_1 + 0x2c) = fVar4 - 40.0;
          }
          else {
            *(float *)(param_1 + 0x2c) = fVar4 + 40.0;
          }
          break;
        case 7:
          if (*(short *)(param_1 + 0x66) == -0x4000) {
            *(float *)(param_1 + 0x2c) = fVar4 - 60.0;
          }
          else {
            *(float *)(param_1 + 0x2c) = fVar4 + 60.0;
          }
          break;
        case 8:
          if (*(short *)(param_1 + 0x66) == -0x4000) {
            *(float *)(param_1 + 0x2c) = fVar4 - 80.0;
          }
          else {
            *(float *)(param_1 + 0x2c) = fVar4 + 80.0;
          }
        }
      }
      *(undefined4 *)(param_1 + 0x34) = 0;
      *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + '\x01';
      *(float *)(param_1 + 0x30) = *(float *)(param_1 + 0xa8) + 100.0;
      *(float *)(param_1 + 0x10) = (float)(*(ushort *)(param_1 + 0x72) + 1);
    }
    else {
      fVar4 = *(float *)(param_1 + 0x10) - DAT_089ef680;
      *(float *)(param_1 + 0x10) = fVar4;
      if (fVar4 < 2.1474836e+09) {
        bVar2 = (int)fVar4 == 0;
      }
      else {
        bVar2 = (int)(fVar4 - 2.1474836e+09) == -0x80000000;
      }
      if (bVar2) {
        *(undefined4 *)(param_1 + 0x48) = 0xc0800000;
        *(undefined4 *)(*(int *)(param_1 + 0xcc) + 0x1c) = 0xc2b40000;
        iVar3 = FUN_0894eac0(param_1 + 0xf0,param_1,0x46,*(undefined2 *)(param_1 + 0x66),0);
        *(int *)(param_1 + 0x74) = iVar3;
        if (iVar3 != 0) {
          *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(iVar3 + 8);
        }
        *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + '\x01';
      }
    }
  }
  else if (bVar1 < 3) {
    FUN_08804020(param_1);
    if (*(float *)(param_1 + 0xa8) <= *(float *)(param_1 + 0x30) - 5.0) {
      uVar5 = *(undefined4 *)(param_1 + 0x2c);
      goto LAB_088a8790;
    }
    if ((*(float *)(param_1 + 0x2c) <= *(float *)(param_1 + 0xac) - 140.0) ||
       (*(float *)(param_1 + 0xac) + 140.0 <= *(float *)(param_1 + 0x2c))) {
      if (*(float *)(param_1 + 0x30) < *(float *)(param_1 + 0xa8) - 20.0) {
        *(undefined1 *)(param_1 + 0x31d) = 0;
        *(undefined1 *)(param_1 + 0x24) = 3;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x10) = 0x41f00000;
      *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + '\x01';
    }
  }
  else {
    if (3 < bVar1) {
      uVar5 = *(undefined4 *)(param_1 + 0x2c);
      goto LAB_088a8790;
    }
    fVar4 = *(float *)(param_1 + 0x10) - DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar4;
    if (fVar4 < 2.1474836e+09) {
      bVar2 = (int)fVar4 == 0;
    }
    else {
      bVar2 = (int)(fVar4 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar2) {
      *(undefined1 *)(param_1 + 0x31d) = 0;
      *(undefined1 *)(param_1 + 0x24) = 2;
    }
  }
  uVar5 = *(undefined4 *)(param_1 + 0x2c);
LAB_088a8790:
  *(undefined4 *)(param_1 + 0x120) = uVar5;
  *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_1 + 0x34);
  FUN_088073cc(param_1);
  return;
}

