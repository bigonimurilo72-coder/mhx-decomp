// FUN_088b5bd8 @ 088b5bd8 (size 1348)

void FUN_088b5bd8(int param_1)

{
  byte bVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  undefined1 uVar5;
  char cVar6;
  int iVar7;
  float fVar8;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  
  uVar3 = FUN_088078bc();
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 < 5) {
    if (bVar1 == 1) {
      *(float *)(param_1 + 0x10) = *(float *)(param_1 + 0x10) + DAT_089ef680;
      if ((uVar3 & 1) != 0) {
        FUN_08804544(param_1,0x1003b);
        if (*(char *)(param_1 + 0xac) == '\0') {
          iVar7 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0xd);
          local_30 = *(undefined4 *)(iVar7 + 0x30);
          local_28 = *(undefined4 *)(iVar7 + 0x38);
          uVar2 = *(undefined2 *)(param_1 + 0x66);
        }
        else {
          iVar7 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0x15);
          local_30 = *(undefined4 *)(iVar7 + 0x30);
          local_28 = *(undefined4 *)(iVar7 + 0x38);
          uVar2 = *(undefined2 *)(param_1 + 0x66);
        }
        local_2c = 0x44188000;
        FUN_0894dd34(0x51,&local_30,uVar2);
        DAT_08a27910 = 0;
        DAT_08a27914 = 0x40000000;
        DAT_08a27918 = 0x41200000;
      }
      if (*(char *)(param_1 + 0xdb) != '\0') {
        FUN_0880701c(param_1,0,1,0);
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
      FUN_08807100(param_1);
    }
    else if (bVar1 == 2) {
      fVar8 = *(float *)(param_1 + 0x10) + DAT_089ef680;
      *(float *)(param_1 + 0x10) = fVar8;
      if (fVar8 < 2.1474836e+09) {
        uVar3 = (uint)fVar8;
      }
      else {
        uVar3 = (int)(fVar8 - 2.1474836e+09) + 0x80000000;
      }
      if (0x78 < uVar3) {
        FUN_08804544(param_1,0x300d7);
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
      FUN_08807100(param_1);
    }
    else if (bVar1 == 3) {
      fVar8 = *(float *)(param_1 + 0x10) + DAT_089ef680;
      *(float *)(param_1 + 0x10) = fVar8;
      if (fVar8 < 2.1474836e+09) {
        uVar3 = (uint)fVar8;
      }
      else {
        uVar3 = (int)(fVar8 - 2.1474836e+09) + 0x80000000;
      }
      if (0x100 < uVar3) {
        cVar6 = '\x03';
        if (*(char *)(param_1 + 0xac) == '\0') {
          iVar7 = *(int *)(param_1 + 0x70);
          if ((iVar7 != 0) && (*(int *)(iVar7 + 0x74) == *(int *)(param_1 + 8))) {
            *(undefined1 *)(iVar7 + 0x25) = 2;
            *(undefined1 *)(*(int *)(param_1 + 0x70) + 0x26) = 0;
            cVar6 = *(char *)(param_1 + 0x26);
          }
        }
        else {
          iVar7 = *(int *)(param_1 + 0x74);
          if ((iVar7 != 0) && (*(int *)(iVar7 + 0x74) == *(int *)(param_1 + 8))) {
            *(undefined1 *)(iVar7 + 0x25) = 2;
            *(undefined1 *)(*(int *)(param_1 + 0x74) + 0x26) = 0;
            cVar6 = *(char *)(param_1 + 0x26);
          }
        }
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(char *)(param_1 + 0x26) = cVar6 + '\x01';
      }
    }
    else if (bVar1 == 4) {
      fVar8 = *(float *)(param_1 + 0x10) + DAT_089ef680;
      *(float *)(param_1 + 0x10) = fVar8;
      if (fVar8 < 2.1474836e+09) {
        uVar3 = (uint)fVar8;
      }
      else {
        uVar3 = (int)(fVar8 - 2.1474836e+09) + 0x80000000;
      }
      if (0xd2 < uVar3) {
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(undefined1 *)(param_1 + 0x25) = 0;
        *(undefined1 *)(param_1 + 0x26) = 1;
      }
    }
    else {
      iVar4 = FUN_08805638(0x360);
      iVar7 = 0;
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
        uVar3 = 0;
        iVar7 = iVar4;
        do {
          *(undefined4 *)(iVar7 + 0x334) = 0;
          uVar3 = uVar3 + 1;
          iVar7 = iVar7 + 4;
        } while (uVar3 < 8);
        *(undefined **)(iVar4 + 0xb0) = &DAT_089cd430;
        iVar7 = iVar4;
      }
      *(int *)(param_1 + 0x84) = iVar7;
      if (*(char *)(param_1 + 0xac) == '\0') {
        iVar7 = *(int *)(param_1 + 0x70);
        if (iVar7 == 0) {
          *(undefined1 *)(param_1 + 0xe4) = 0x14;
        }
        else if (*(int *)(iVar7 + 0x74) == *(int *)(param_1 + 8)) {
          *(undefined1 *)(iVar7 + 0x25) = 1;
          *(undefined1 *)(*(int *)(param_1 + 0x70) + 0x26) = 0;
          if (*(int *)(param_1 + 0x84) == 0) {
            uVar5 = *(undefined1 *)(param_1 + 0xac);
            iVar7 = 0;
          }
          else {
            iVar7 = *(int *)(param_1 + 0x70);
            *(int *)(*(int *)(param_1 + 0x84) + 0x84) = iVar7;
            *(undefined4 *)(*(int *)(param_1 + 0x84) + 0x98) = *(undefined4 *)(iVar7 + 8);
            *(int *)(*(int *)(param_1 + 0x84) + 0x70) = param_1;
            *(undefined4 *)(*(int *)(param_1 + 0x84) + 0x74) = *(undefined4 *)(param_1 + 8);
            iVar7 = *(int *)(param_1 + 0x84);
            *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)(*(int *)(param_1 + 0x84) + 8);
            uVar5 = *(undefined1 *)(param_1 + 0xac);
          }
          *(undefined1 *)(iVar7 + 0xac) = uVar5;
          *(undefined1 *)(param_1 + 0xe4) = 0x14;
        }
        else {
          *(undefined1 *)(param_1 + 0xe4) = 0x14;
        }
        FUN_0880701c(param_1,10,1,0);
        *(undefined1 *)(param_1 + 0xe4) = 0;
      }
      else {
        iVar7 = *(int *)(param_1 + 0x74);
        if (iVar7 == 0) {
          *(undefined1 *)(param_1 + 0xe4) = 0x14;
        }
        else if (*(int *)(iVar7 + 0x74) == *(int *)(param_1 + 8)) {
          *(undefined1 *)(iVar7 + 0x25) = 1;
          *(undefined1 *)(*(int *)(param_1 + 0x74) + 0x26) = 0;
          if (*(int *)(param_1 + 0x84) == 0) {
            uVar5 = *(undefined1 *)(param_1 + 0xac);
            iVar7 = 0;
          }
          else {
            iVar7 = *(int *)(param_1 + 0x74);
            *(int *)(*(int *)(param_1 + 0x84) + 0x84) = iVar7;
            *(undefined4 *)(*(int *)(param_1 + 0x84) + 0x98) = *(undefined4 *)(iVar7 + 8);
            *(int *)(*(int *)(param_1 + 0x84) + 0x70) = param_1;
            *(undefined4 *)(*(int *)(param_1 + 0x84) + 0x74) = *(undefined4 *)(param_1 + 8);
            iVar7 = *(int *)(param_1 + 0x84);
            *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)(*(int *)(param_1 + 0x84) + 8);
            uVar5 = *(undefined1 *)(param_1 + 0xac);
          }
          *(undefined1 *)(iVar7 + 0xac) = uVar5;
          *(undefined1 *)(param_1 + 0xe4) = 0x14;
        }
        else {
          *(undefined1 *)(param_1 + 0xe4) = 0x14;
        }
        FUN_0880701c(param_1,0xd,1,0);
        *(undefined1 *)(param_1 + 0xe4) = 0;
      }
      FUN_08804544(param_1,0x3006a);
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      FUN_08807100(param_1);
    }
  }
  return;
}

