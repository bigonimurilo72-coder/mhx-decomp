// FUN_0886ac68 @ 0886ac68 (size 596)

void FUN_0886ac68(int param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  float fVar5;
  
  FUN_088040d8();
  FUN_0880e1d0(param_1);
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 < 2) {
    if (bVar1 == 0) {
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined1 *)(param_1 + 0x26) = 1;
      FUN_088040d8(param_1);
      FUN_0880e1d0(param_1);
      if (*(short *)(param_1 + 0x14e) == 0) {
        iVar2 = FUN_0886a0d0(param_1,*(undefined1 *)(param_1 + 0x7d));
        if (iVar2 == 0) {
          *(undefined4 *)(param_1 + 0x54) = 0xbd19999a;
          return;
        }
        *(undefined4 *)(param_1 + 0x54) = 0;
      }
      else {
        *(undefined4 *)(param_1 + 0x54) = 0;
      }
      *(undefined4 *)(param_1 + 0x48) = 0;
    }
    else {
      fVar5 = *(float *)(param_1 + 0x10) + DAT_089ef680;
      *(float *)(param_1 + 0x10) = fVar5;
      if (fVar5 < 2.1474836e+09) {
        uVar3 = (uint)fVar5;
      }
      else {
        uVar3 = (int)(fVar5 - 2.1474836e+09) + 0x80000000;
      }
      if (0x77 < uVar3) {
        *(undefined4 *)(param_1 + 0x78) = 0x41200000;
        FUN_08952de8(0,param_1 + 0x2c,*(undefined2 *)(param_1 + 0x66));
        iVar2 = *(int *)(param_1 + 0xc4);
        uVar3 = 0;
        if (*(short *)(iVar2 + 0x68) != 0) {
          uVar4 = 0;
          do {
            FUN_08963e5c(iVar2,uVar4,0x8000000);
            iVar2 = *(int *)(param_1 + 0xc4);
            uVar3 = uVar3 + 1;
            uVar4 = uVar3 & 0xffff;
          } while ((int)uVar3 < (int)(uint)*(ushort *)(iVar2 + 0x68));
        }
        *(undefined1 *)(param_1 + 0x7c) = 1;
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
      FUN_088040d8(param_1);
      FUN_0880e1d0(param_1);
      if ((*(short *)(param_1 + 0x14e) == 0) &&
         (iVar2 = FUN_0886a0d0(param_1,*(undefined1 *)(param_1 + 0x7d)), iVar2 == 0)) {
        *(undefined4 *)(param_1 + 0x54) = 0xbd19999a;
      }
      else {
        *(undefined4 *)(param_1 + 0x54) = 0;
        *(undefined4 *)(param_1 + 0x48) = 0;
      }
    }
  }
  else if (bVar1 < 3) {
    fVar5 = *(float *)(param_1 + 0x78) - 0.5;
    *(float *)(param_1 + 0x78) = fVar5;
    FUN_0880dbc0(fVar5,0,0,0,param_1,param_1 + 0x2c4);
    if (*(float *)(param_1 + 0x78) < 0.0) {
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
  }
  else if (bVar1 < 4) {
    *(undefined1 *)(param_1 + 0x31d) = 0;
    *(undefined1 *)(param_1 + 0x24) = 3;
  }
  return;
}

