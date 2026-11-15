// FUN_088aa9e0 @ 088aa9e0 (size 2336)

void FUN_088aa9e0(int param_1)

{
  byte bVar1;
  char cVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 < 10) {
    switch(bVar1) {
    case 0:
      if (DAT_08a2784c == '\b') {
        uVar4 = FUN_08955450(1);
        cVar2 = *(char *)(param_1 + 0x26);
        *(undefined4 *)(param_1 + 0x70) = uVar4;
      }
      else {
        uVar4 = FUN_08955450(3);
        cVar2 = *(char *)(param_1 + 0x26);
        *(undefined4 *)(param_1 + 0x70) = uVar4;
      }
      *(char *)(param_1 + 0x26) = cVar2 + '\x01';
      break;
    case 1:
      if ((DAT_08a27858 & 2) != 0) {
        *(undefined4 *)(param_1 + 0x10) = 0x42700000;
        *(char *)(param_1 + 0x26) = (char)((int)((uint)bVar1 * 4) >> 2) + '\x01';
        *(undefined1 *)(param_1 + 0x27) = 0;
      }
      break;
    case 2:
      bVar1 = *(byte *)(param_1 + 0x27);
      if (bVar1 < 5) {
        fVar8 = *(float *)(param_1 + 0x10);
        if ((((bVar1 == 1) || (bVar1 == 2)) || (bVar1 == 3)) || (bVar1 == 4)) {
          if (fVar8 < 2.1474836e+09) {
            bVar3 = (int)fVar8 == 0;
          }
          else {
            bVar3 = (int)(fVar8 - 2.1474836e+09) == -0x80000000;
          }
          if (bVar3) {
            *(undefined1 *)(param_1 + 0x6c) = 1;
            FUN_08804544(param_1,0x30064);
            fVar8 = *(float *)(param_1 + 0x10);
            fVar9 = *(float *)(param_1 + 0x14);
          }
          else {
            fVar9 = *(float *)(param_1 + 0x14);
            if (fVar8 < 2.1474836e+09) {
              bVar3 = (int)fVar8 == 8;
            }
            else {
              bVar3 = (int)(fVar8 - 2.1474836e+09) == -0x7ffffff8;
            }
            if (bVar3) {
              *(undefined1 *)(param_1 + 0x6c) = 0;
            }
          }
          fVar8 = fVar8 + DAT_089ef680;
          *(float *)(param_1 + 0x10) = fVar8;
          if (fVar8 < 2.1474836e+09) {
            iVar7 = (int)fVar8;
          }
          else {
            iVar7 = (int)(fVar8 - 2.1474836e+09) + -0x80000000;
          }
          if (fVar9 < 2.1474836e+09) {
            iVar5 = (int)fVar9;
          }
          else {
            iVar5 = (int)(fVar9 - 2.1474836e+09) + -0x80000000;
          }
          if (iVar7 == iVar5) {
            bVar1 = *(byte *)(param_1 + 0x27);
            if (bVar1 < 2) {
              if (bVar1 != 0) {
                *(byte *)(param_1 + 0x27) = bVar1 + 1;
                *(undefined4 *)(param_1 + 0x10) = 0;
                *(undefined4 *)(param_1 + 0x14) = 0x41f00000;
              }
            }
            else if (bVar1 < 3) {
              *(byte *)(param_1 + 0x27) = bVar1 + 1;
              *(undefined4 *)(param_1 + 0x10) = 0;
              *(undefined4 *)(param_1 + 0x14) = 0x41f00000;
            }
            else if (bVar1 < 4) {
              uVar6 = FUN_08922efc(&DAT_08a27878);
              if ((uVar6 & 1) == 0) {
                FUN_08804544(param_1,0x3005a);
                iVar7 = *(int *)(param_1 + 0x70);
                cVar2 = *(char *)(iVar7 + 0x25);
              }
              else {
                FUN_08804544(param_1,0x3005b);
                iVar7 = *(int *)(param_1 + 0x70);
                cVar2 = *(char *)(iVar7 + 0x25);
              }
              *(char *)(iVar7 + 0x25) = cVar2 + '\x01';
              *(undefined4 *)(param_1 + 0x10) = 0;
              *(undefined4 *)(param_1 + 0x14) = 0x42700000;
              *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
              *(undefined1 *)(param_1 + 0x27) = 0;
            }
          }
        }
        else {
          fVar8 = fVar8 - DAT_089ef680;
          *(float *)(param_1 + 0x10) = fVar8;
          if (fVar8 < 2.1474836e+09) {
            bVar3 = (int)fVar8 == 0;
          }
          else {
            bVar3 = (int)(fVar8 - 2.1474836e+09) == -0x80000000;
          }
          if (bVar3) {
            *(undefined4 *)(param_1 + 0x10) = 0;
            *(undefined4 *)(param_1 + 0x14) = 0x42480000;
            *(byte *)(param_1 + 0x27) = bVar1 + 1;
          }
        }
      }
      break;
    case 3:
      fVar8 = *(float *)(param_1 + 0x10);
      if (fVar8 < 2.1474836e+09) {
        bVar3 = (int)fVar8 == 0;
      }
      else {
        bVar3 = (int)(fVar8 - 2.1474836e+09) == -0x80000000;
      }
      if (bVar3) {
        *(undefined1 *)(param_1 + 0x6c) = 1;
      }
      if (fVar8 < 2.1474836e+09) {
        uVar6 = (uint)fVar8;
      }
      else {
        uVar6 = (int)(fVar8 - 2.1474836e+09) + 0x80000000;
      }
      if (uVar6 < 0xc) {
        if (fVar8 < 2.1474836e+09) {
          iVar7 = (int)fVar8;
        }
        else {
          iVar7 = (int)(fVar8 - 2.1474836e+09) + -0x80000000;
        }
        FUN_08960420(*(undefined4 *)(param_1 + 0xc4),0xeU - iVar7 & 0xff);
        fVar8 = *(float *)(param_1 + 0x14);
        fVar9 = *(float *)(param_1 + 0x10) + DAT_089ef680;
      }
      else {
        FUN_08960420(*(undefined4 *)(param_1 + 0xc4),0);
        fVar8 = *(float *)(param_1 + 0x14);
        fVar9 = *(float *)(param_1 + 0x10) + DAT_089ef680;
      }
      *(float *)(param_1 + 0x10) = fVar9;
      if (fVar9 < 2.1474836e+09) {
        iVar7 = (int)fVar9;
      }
      else {
        iVar7 = (int)(fVar9 - 2.1474836e+09) + -0x80000000;
      }
      if (fVar8 < 2.1474836e+09) {
        iVar5 = (int)fVar8;
      }
      else {
        iVar5 = (int)(fVar8 - 2.1474836e+09) + -0x80000000;
      }
      if (iVar7 == iVar5) {
        *(undefined1 *)(param_1 + 0xe4) = 5;
        FUN_0880701c(param_1,0x32,1,0x10);
        *(undefined1 *)(param_1 + 0xe4) = 0;
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
      break;
    case 4:
      uVar6 = FUN_088078bc(param_1);
      if ((uVar6 & 0x1000) != 0) {
        *(undefined4 *)(param_1 + 0x48) = 0;
        *(undefined4 *)(param_1 + 0x54) = 0xbd99999a;
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
      break;
    case 5:
      FUN_088040d8(param_1);
      FUN_0880e1d0(param_1);
      if ((*(ushort *)(param_1 + 0x14e) & 2) != 0) {
        FUN_08804544(param_1,0x30061);
        FUN_08804544(param_1,0x10024);
        FUN_0894dd34(0x49,param_1 + 0x2c,*(undefined2 *)(param_1 + 0x66));
        DAT_08a27910 = 0;
        DAT_08a27914 = 0x3f800000;
        DAT_08a27918 = 0x41800000;
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
      break;
    case 6:
      if (*(char *)(param_1 + 0xdb) != '\0') {
        if ((DAT_08a2784c == '\b') && ((DAT_08a27858 & 4) == 0)) {
          FUN_08815214(&DAT_08a32238,0);
        }
        *(undefined2 *)(param_1 + 0x314) = 0;
        FUN_0881e8ac(&DAT_08a323e0,param_1);
        FUN_0880701c(param_1,0x33,1,0x10);
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
      break;
    case 7:
      if (*(char *)(param_1 + 0xdb) != '\0') {
        FUN_08804544(param_1,0x30066);
        *(undefined2 *)(param_1 + 0x314) = 0x20;
        FUN_0881e8ac(&DAT_08a323e0,param_1);
        FUN_0880701c(param_1,0x34,0,0x10);
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
      break;
    case 8:
      if (DAT_08a3240a == DAT_08a32408) {
        FUN_0880701c(param_1,0x35,1,0x10);
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
      break;
    case 9:
      if (*(char *)(param_1 + 0xdb) != '\0') {
        iVar5 = FUN_08805638(0x360);
        iVar7 = 0;
        if (iVar5 != 0) {
          FUN_0880cd58(iVar5);
          *(undefined **)(iVar5 + 0xb0) = &DAT_089cb1a8;
          *(undefined4 *)(iVar5 + 800) = 0;
          *(undefined4 *)(iVar5 + 0x324) = 0;
          *(undefined4 *)(iVar5 + 0x328) = 0;
          *(undefined4 *)(iVar5 + 0x32c) = 0;
          *(undefined4 *)(iVar5 + 0x330) = 0;
          *(undefined1 *)(iVar5 + 0x358) = 0;
          *(undefined1 *)(iVar5 + 0x359) = 0;
          uVar6 = 0;
          iVar7 = iVar5;
          do {
            *(undefined4 *)(iVar7 + 0x334) = 0;
            uVar6 = uVar6 + 1;
            iVar7 = iVar7 + 4;
          } while (uVar6 < 8);
          *(undefined **)(iVar5 + 0xb0) = &DAT_089cd178;
          iVar7 = iVar5;
        }
        *(int *)(param_1 + 0x74) = iVar7;
        if (iVar7 != 0) {
          *(int *)(iVar7 + 0x70) = param_1;
          *(undefined4 *)(*(int *)(param_1 + 0x74) + 0x74) = *(undefined4 *)(param_1 + 8);
          *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(*(int *)(param_1 + 0x74) + 8);
          *(undefined1 *)(*(int *)(param_1 + 0x74) + 0x78) = 1;
        }
        iVar5 = FUN_08805638(0x360);
        iVar7 = 0;
        if (iVar5 != 0) {
          FUN_0880cd58(iVar5);
          *(undefined **)(iVar5 + 0xb0) = &DAT_089cb1a8;
          *(undefined4 *)(iVar5 + 800) = 0;
          *(undefined4 *)(iVar5 + 0x324) = 0;
          *(undefined4 *)(iVar5 + 0x328) = 0;
          *(undefined4 *)(iVar5 + 0x32c) = 0;
          *(undefined4 *)(iVar5 + 0x330) = 0;
          *(undefined1 *)(iVar5 + 0x358) = 0;
          *(undefined1 *)(iVar5 + 0x359) = 0;
          uVar6 = 0;
          iVar7 = iVar5;
          do {
            *(undefined4 *)(iVar7 + 0x334) = 0;
            uVar6 = uVar6 + 1;
            iVar7 = iVar7 + 4;
          } while (uVar6 < 8);
          *(undefined **)(iVar5 + 0xb0) = &DAT_089cd178;
          iVar7 = iVar5;
        }
        *(int *)(param_1 + 0x7c) = iVar7;
        if (iVar7 != 0) {
          *(int *)(iVar7 + 0x70) = param_1;
          *(undefined4 *)(*(int *)(param_1 + 0x7c) + 0x74) = *(undefined4 *)(param_1 + 8);
          *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(*(int *)(param_1 + 0x7c) + 8);
          *(undefined1 *)(*(int *)(param_1 + 0x7c) + 0x78) = 0;
        }
        iVar5 = FUN_088052c8(0x140);
        iVar7 = 0;
        if (iVar5 != 0) {
          FUN_088074ac(iVar5);
          *(undefined **)(iVar5 + 0xb0) = &DAT_089cd1a0;
          iVar7 = iVar5;
        }
        *(int *)(param_1 + 0x84) = iVar7;
        if (iVar7 != 0) {
          *(int *)(iVar7 + 0x70) = param_1;
          *(undefined4 *)(*(int *)(param_1 + 0x84) + 0x74) = *(undefined4 *)(param_1 + 8);
          *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(*(int *)(param_1 + 0x84) + 8);
        }
        *(undefined1 *)(param_1 + 0x31d) = 1;
        FUN_088a927c(param_1);
        FUN_0883fe98(DAT_08a27a00);
        FUN_08916a9c(&DAT_089f22e0,1,0x10,1);
      }
    }
  }
  return;
}

