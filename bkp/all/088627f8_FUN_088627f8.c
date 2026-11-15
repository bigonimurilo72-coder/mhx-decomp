// FUN_088627f8 @ 088627f8 (size 1108)

void FUN_088627f8(int param_1)

{
  byte bVar1;
  char cVar2;
  undefined2 uVar3;
  ushort uVar4;
  bool bVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  float fVar9;
  
  fVar9 = *(float *)(param_1 + 0x10);
  bVar1 = *(byte *)(param_1 + 0x26);
  if (fVar9 < 2.1474836e+09) {
    iVar8 = (int)fVar9;
  }
  else {
    iVar8 = (int)(fVar9 - 2.1474836e+09) + -0x80000000;
  }
  if (bVar1 < 6) {
    if (bVar1 == 1) {
      if (fVar9 < 2.1474836e+09) {
        uVar6 = (uint)fVar9;
      }
      else {
        uVar6 = (int)(fVar9 - 2.1474836e+09) + 0x80000000;
      }
      if (uVar6 < 0x18) {
        fVar9 = fVar9 + DAT_089ef680;
        *(float *)(param_1 + 0x10) = fVar9;
        if (fVar9 < 2.1474836e+09) {
          uVar6 = (uint)fVar9;
        }
        else {
          uVar6 = (int)(fVar9 - 2.1474836e+09) + 0x80000000;
        }
        if ((uVar6 & 3) == 0) {
          if (fVar9 < 2.1474836e+09) {
            uVar6 = (uint)fVar9;
          }
          else {
            uVar6 = (int)(fVar9 - 2.1474836e+09) + 0x80000000;
          }
          if ((uVar6 & 7) == 0) {
            *(undefined4 *)(param_1 + 0x130) = 0x3f800000;
          }
          else {
            *(undefined4 *)(param_1 + 0x130) = 0;
          }
        }
        if (fVar9 < 2.1474836e+09) {
          bVar5 = (int)fVar9 == 0x17;
        }
        else {
          bVar5 = (int)(fVar9 - 2.1474836e+09) == -0x7fffffe9;
        }
        if (bVar5) {
          if (fVar9 < 2.1474836e+09) {
            iVar7 = (int)fVar9;
          }
          else {
            iVar7 = (int)(fVar9 - 2.1474836e+09) + -0x80000000;
          }
          if (iVar7 != iVar8) {
            FUN_08804544(param_1,0x1002d);
          }
        }
      }
      else {
        FUN_088040d8(param_1);
        FUN_0880e168(param_1);
        if ((*(ushort *)(param_1 + 0x14e) & 2) != 0) {
          FUN_08804544(param_1,0x1002e);
          FUN_0894dd34(0xa1,param_1 + 0x2c,*(undefined2 *)(param_1 + 0x66));
          *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
        }
      }
    }
    else if (bVar1 == 2) {
      *(undefined4 *)(param_1 + 0x48) = 0x3f800000;
      *(undefined1 *)(param_1 + 0x26) = 3;
    }
    else if (bVar1 == 3) {
      FUN_088040d8(param_1);
      FUN_0880e168(param_1);
      if ((*(ushort *)(param_1 + 0x14e) & 2) != 0) {
        *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
        FUN_0880dbfc(0x40c00000,0x41a00000,0,0,0,0,param_1,param_1 + 0x2c4);
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
        FUN_0880701c(param_1,0xf,1,0x10);
        iVar8 = *(int *)(param_1 + 0x74);
        if (iVar8 == 0) {
          uVar3 = *(undefined2 *)(param_1 + 0x66);
        }
        else {
          if (*(int *)(iVar8 + 8) == *(int *)(param_1 + 0x7c)) {
            *(undefined1 *)(iVar8 + 0x24) = 2;
          }
          uVar3 = *(undefined2 *)(param_1 + 0x66);
        }
        FUN_0894dd34(0xa1,param_1 + 0x2c,uVar3);
      }
    }
    else if (bVar1 == 4) {
      uVar4 = *(ushort *)(param_1 + 0x66);
      if (*(ushort *)(param_1 + 0x62) == uVar4) {
        cVar2 = *(char *)(param_1 + 0xdb);
      }
      else {
        fVar9 = (float)*(ushort *)(param_1 + 0x62);
        if (uVar4 == 0xc000) {
          *(short *)(param_1 + 0x62) = (short)(int)(fVar9 - (DAT_089ef680 * 12288.0) / 31.0);
        }
        else {
          *(short *)(param_1 + 0x62) = (short)(int)(fVar9 + (DAT_089ef680 * 16384.0) / 31.0);
        }
        cVar2 = *(char *)(param_1 + 0xdb);
      }
      if (cVar2 != '\0') {
        *(undefined1 *)(param_1 + 0x26) = 5;
        *(ushort *)(param_1 + 0x62) = uVar4;
      }
    }
    else if (bVar1 == 5) {
      FUN_0880701c(param_1,0,0,0x10);
      *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffe;
      *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffb;
      *(undefined1 *)(param_1 + 0x31c) = 4;
      *(undefined1 *)(param_1 + 0x25) = 0;
      *(undefined1 *)(param_1 + 0x26) = 0;
    }
    else {
      iVar8 = FUN_088043bc(0x42700000,param_1,DAT_08a27a00);
      if (iVar8 != 0) {
        *(undefined4 *)(param_1 + 0x48) = 0;
        *(undefined4 *)(param_1 + 0x54) = 0xbe19999a;
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
        *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 1;
      }
    }
  }
  return;
}

