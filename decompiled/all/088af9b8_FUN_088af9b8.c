// FUN_088af9b8 @ 088af9b8 (size 716)

void FUN_088af9b8(int param_1)

{
  byte bVar1;
  bool bVar2;
  ushort uVar3;
  undefined2 uVar4;
  int iVar5;
  char cVar6;
  uint uVar7;
  float fVar8;
  
  if (*(char *)(DAT_08a27a00 + 0x24) != '\x03') {
    bVar1 = *(byte *)(param_1 + 0x26);
    if (bVar1 == 0) {
      fVar8 = *(float *)(param_1 + 0x10);
      if (fVar8 < 2.1474836e+09) {
        bVar2 = (int)fVar8 == 0;
      }
      else {
        bVar2 = (int)(fVar8 - 2.1474836e+09) == -0x80000000;
      }
      if (bVar2) {
        uVar3 = FUN_08922efc(&DAT_08a27878);
        *(ushort *)(param_1 + 0xaa) = uVar3 & 1;
      }
      if (*(short *)(param_1 + 0xaa) == 0) {
        FUN_0880701c(param_1,0,0,0);
        cVar6 = *(char *)(param_1 + 0x26);
      }
      else {
        FUN_0880701c(param_1,1,0,0);
        cVar6 = *(char *)(param_1 + 0x26);
      }
      *(char *)(param_1 + 0x26) = cVar6 + '\x01';
    }
    else if (bVar1 < 2) {
      fVar8 = *(float *)(param_1 + 0x10) + DAT_089ef680;
      *(float *)(param_1 + 0x10) = fVar8;
      if (fVar8 < 2.1474836e+09) {
        uVar7 = (uint)fVar8;
      }
      else {
        uVar7 = (int)(fVar8 - 2.1474836e+09) + 0x80000000;
      }
      if (0x3b < uVar7) {
        if (*(short *)(param_1 + 0xaa) != 0) {
          FUN_0880701c(param_1,2,1,0);
          bVar1 = *(byte *)(param_1 + 0x26);
        }
        *(byte *)(param_1 + 0x26) = bVar1 + 1;
        *(undefined1 *)(param_1 + 0x27) = 0;
      }
    }
    else if (bVar1 < 3) {
      cVar6 = *(char *)(param_1 + 0x27);
      if (*(short *)(param_1 + 0xaa) == 0) {
        *(char *)(param_1 + 0x27) = cVar6 + '\x01';
        cVar6 = *(char *)(param_1 + 0x27);
      }
      else if (*(char *)(param_1 + 0xdb) != '\0') {
        *(undefined2 *)(param_1 + 0xaa) = 0;
        *(char *)(param_1 + 0x27) = cVar6 + '\x01';
        cVar6 = *(char *)(param_1 + 0x27);
      }
      if (cVar6 != '\0') {
        iVar5 = FUN_088ae620(param_1);
        if (iVar5 < 2) {
          if (-1 < iVar5) {
            if (iVar5 < 1) {
              *(undefined1 *)(param_1 + 0x25) = 2;
            }
            else {
              *(undefined1 *)(param_1 + 0x25) = 3;
            }
          }
        }
        else if (iVar5 < 3) {
          *(undefined1 *)(param_1 + 0x25) = 4;
        }
        else if (iVar5 < 4) {
          *(undefined1 *)(param_1 + 0x25) = 5;
        }
        *(undefined1 *)(param_1 + 0x26) = 0;
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
    }
    uVar4 = FUN_088058ac(param_1);
    *(undefined2 *)(param_1 + 0x66) = uVar4;
    if (*(short *)(param_1 + 0x66) != *(short *)(param_1 + 0x62)) {
      FUN_0880701c(param_1,0x10,1,0);
      *(undefined1 *)(param_1 + 0x25) = 1;
      *(undefined1 *)(param_1 + 0x26) = 0;
      *(undefined1 *)(param_1 + 0x27) = 0;
      *(undefined4 *)(param_1 + 0x14) = 0;
    }
    return;
  }
  *(undefined1 *)(param_1 + 0x25) = 7;
  *(undefined1 *)(param_1 + 0x26) = 0;
  *(undefined1 *)(param_1 + 0x27) = 0;
  return;
}

