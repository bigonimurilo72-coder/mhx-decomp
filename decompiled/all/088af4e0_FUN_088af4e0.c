// FUN_088af4e0 @ 088af4e0 (size 1236)

void FUN_088af4e0(int param_1)

{
  byte bVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  float fVar8;
  
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 < 6) {
    if (bVar1 == 1) {
      if (*(char *)(param_1 + 0xdb) != '\0') {
        FUN_0880701c(param_1,0x29,0,0);
        if (*(short *)(param_1 + 0x66) == 0x4000) {
          *(undefined4 *)(param_1 + 0x44) = 0xbf800000;
        }
        else {
          *(undefined4 *)(param_1 + 0x44) = 0x3f800000;
        }
        *(undefined4 *)(param_1 + 0x48) = 0x40000000;
        *(undefined4 *)(param_1 + 0x54) = 0xbe19999a;
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
    }
    else if (bVar1 == 2) {
      FUN_08804000(param_1);
      FUN_088040d8(param_1);
      FUN_0880e1d0(param_1);
      if ((*(ushort *)(param_1 + 0x14e) & 2) != 0) {
        FUN_0880701c(param_1,0x32,1,0);
        FUN_08804544(param_1,0x300c4);
        FUN_08804544(param_1,0x300d1);
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
    }
    else if (bVar1 == 3) {
      if (*(char *)(param_1 + 0xdb) != '\0') {
        FUN_0880701c(param_1,0x33,0,0);
        FUN_08916494(&DAT_089f22e0,6);
        if ((DAT_08a27858 & 0x40) == 0) {
          FUN_08815214(&DAT_08a32238,2);
        }
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
        *(undefined1 *)(param_1 + 0x27) = 0;
      }
    }
    else if (bVar1 == 4) {
      bVar1 = *(byte *)(param_1 + 0x27);
      *(float *)(param_1 + 0x10) = *(float *)(param_1 + 0x10) + DAT_089ef680;
      if (bVar1 == 0) {
        fVar8 = *(float *)(param_1 + 0x10);
        if (fVar8 < 2.1474836e+09) {
          uVar7 = (uint)fVar8;
        }
        else {
          uVar7 = (int)(fVar8 - 2.1474836e+09) + 0x80000000;
        }
        if (0x1e < uVar7) {
          FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),1,0x8000000);
          FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),2,0x8000000);
          iVar3 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),4);
          iVar4 = FUN_08805638(0x360);
          iVar6 = 0;
          if (iVar4 != 0) {
            FUN_0880cd58(iVar4);
            *(undefined **)(iVar4 + 0xb0) = &DAT_089cb1a8;
            *(undefined4 *)(iVar4 + 800) = 0;
            *(undefined4 *)(iVar4 + 0x324) = 0;
            *(undefined4 *)(iVar4 + 0x328) = 0;
            *(undefined4 *)(iVar4 + 0x32c) = 0;
            *(undefined4 *)(iVar4 + 0x330) = 0;
            *(undefined1 *)(iVar4 + 0x358) = 0;
            *(undefined1 *)(iVar4 + 0x359) = 0;
            uVar7 = 0;
            iVar6 = iVar4;
            do {
              *(undefined4 *)(iVar6 + 0x334) = 0;
              uVar7 = uVar7 + 1;
              iVar6 = iVar6 + 4;
            } while (uVar7 < 8);
            *(undefined **)(iVar4 + 0xb0) = &DAT_089cd2c8;
            iVar6 = iVar4;
          }
          *(int *)(param_1 + 0x90) = iVar6;
          if (iVar6 != 0) {
            *(undefined4 *)(param_1 + 0x94) = *(undefined4 *)(iVar6 + 8);
            *(undefined4 *)(*(int *)(param_1 + 0x90) + 0x2c) = *(undefined4 *)(iVar3 + 0x30);
            *(undefined4 *)(*(int *)(param_1 + 0x90) + 0x30) = *(undefined4 *)(iVar3 + 0x34);
            *(undefined4 *)(*(int *)(param_1 + 0x90) + 0x34) = *(undefined4 *)(iVar3 + 0x38);
            *(char *)(param_1 + 0x27) = *(char *)(param_1 + 0x27) + '\x01';
          }
        }
      }
      else if (bVar1 < 2) {
        iVar6 = *(int *)(param_1 + 0x90);
        if (((iVar6 != 0) && (*(int *)(param_1 + 0x94) == *(int *)(iVar6 + 8))) &&
           (*(char *)(iVar6 + 0x25) == '\x01')) {
          uVar5 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0);
          uVar5 = FUN_08951e9c(param_1,0x13,uVar5,0);
          *(undefined4 *)(param_1 + 0x98) = uVar5;
          *(undefined1 *)(param_1 + 0x6c) = 0;
          FUN_08804544(param_1,0x1008b);
          *(char *)(param_1 + 0x27) = *(char *)(param_1 + 0x27) + '\x01';
        }
      }
      else if (((bVar1 < 3) && (iVar6 = *(int *)(param_1 + 0x90), iVar6 != 0)) &&
              ((*(int *)(param_1 + 0x94) == *(int *)(iVar6 + 8) &&
               (*(char *)(iVar6 + 0x24) == '\x02')))) {
        (**(code **)(*(int *)(iVar6 + 0xb0) + 0xc))
                  (iVar6 + *(short *)(*(int *)(iVar6 + 0xb0) + 8),3);
        *(undefined4 *)(param_1 + 0x90) = 0;
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
    }
    else if (bVar1 == 5) {
      *(undefined1 *)(param_1 + 0x24) = 3;
    }
    else {
      FUN_0883fe58(DAT_08a27a00,*(undefined2 *)(DAT_08a27a00 + 0x66));
      DAT_08a27858 = DAT_08a27858 | 8;
      iVar6 = *(int *)(param_1 + 0x80);
      if ((iVar6 != 0) && (*(int *)(iVar6 + 8) == *(int *)(param_1 + 0x84))) {
        *(undefined1 *)(iVar6 + 0x24) = 3;
        *(undefined4 *)(param_1 + 0x80) = 0;
      }
      FUN_08916a9c(&DAT_089f22e0,0x11,0x40,0xffffffff);
      uVar2 = FUN_088058ac(param_1);
      *(undefined2 *)(param_1 + 0x66) = uVar2;
      *(undefined2 *)(param_1 + 0x62) = *(undefined2 *)(param_1 + 0x66);
      *(undefined1 *)(param_1 + 0x31d) = 0;
      *(undefined1 *)(param_1 + 0xe4) = 5;
      FUN_0880701c(param_1,0x28,1,0);
      *(undefined1 *)(param_1 + 0xe4) = 0;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
  }
  FUN_08807100(param_1);
  return;
}

