// FUN_089028d8 @ 089028d8 (size 928)

void FUN_089028d8(int param_1)

{
  byte bVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  float fVar8;
  
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 < 6) {
    if (bVar1 == 1) {
      if (*(char *)(param_1 + 0xdb) != '\0') {
        uVar3 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),8);
        FUN_0880701c(param_1,8,1,0);
        iVar6 = FUN_0894eac0(uVar3,param_1,0x25,*(undefined2 *)(param_1 + 0x66),0);
        *(int *)(param_1 + 0x74) = iVar6;
        if (iVar6 != 0) {
          *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(iVar6 + 8);
        }
        FUN_08804544(param_1,0x300b4);
        FUN_08804544(param_1,0x1006e);
        if (DAT_08a27852 == '\0') {
          *(undefined4 *)(param_1 + 0x10) = 0x42340000;
        }
        else {
          *(undefined4 *)(param_1 + 0x10) = 0x41f00000;
        }
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
    }
    else if (bVar1 == 2) {
      *(float *)(param_1 + 0x10) = *(float *)(param_1 + 0x10) - DAT_089ef680;
      if (*(char *)(param_1 + 0xdb) != '\0') {
        fVar8 = *(float *)(param_1 + 0x10);
        if (fVar8 < 2.1474836e+09) {
          bVar2 = (int)fVar8 == 0;
        }
        else {
          bVar2 = (int)(fVar8 - 2.1474836e+09) == -0x80000000;
        }
        if (bVar2) {
          FUN_0880701c(param_1,9,1,0);
          if (*(int *)(param_1 + 0x74) == 0) {
            cVar5 = *(char *)(param_1 + 0x26);
          }
          else if (*(int *)(param_1 + 0x78) == *(int *)(*(int *)(param_1 + 0x74) + 8)) {
            FUN_0894e5c4();
            *(undefined4 *)(param_1 + 0x74) = 0;
            cVar5 = *(char *)(param_1 + 0x26);
          }
          else {
            cVar5 = *(char *)(param_1 + 0x26);
          }
          *(char *)(param_1 + 0x26) = cVar5 + '\x01';
        }
      }
    }
    else if (bVar1 == 3) {
      if (*(char *)(param_1 + 0xdb) != '\0') {
        FUN_0880701c(param_1,10,1,0);
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
    }
    else if (bVar1 == 4) {
      if (*(char *)(param_1 + 0xdb) != '\0') {
        FUN_08804544(param_1,0x1006e);
        *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + 1;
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
          *(undefined **)(iVar4 + 0xb0) = &DAT_089ce2c8;
          iVar6 = iVar4;
        }
        if (iVar6 == 0) {
          uVar7 = *(uint *)(param_1 + 0x70);
        }
        else {
          iVar4 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),8);
          *(undefined4 *)(iVar6 + 0x2c) = *(undefined4 *)(iVar4 + 0x30);
          *(float *)(iVar6 + 0x30) = *(float *)(iVar4 + 0x34) + 1.0;
          if (*(short *)(param_1 + 0x66) == 0x4000) {
            *(undefined4 *)(iVar6 + 0x44) = 0x40900000;
          }
          else {
            *(undefined4 *)(iVar6 + 0x44) = 0xc0900000;
          }
          *(undefined4 *)(iVar6 + 0x48) = 0;
          *(undefined2 *)(iVar6 + 0x66) = *(undefined2 *)(param_1 + 0x66);
          uVar7 = *(uint *)(param_1 + 0x70);
        }
        if (uVar7 < 6) {
          FUN_0880701c(param_1,10,1,0);
        }
        else {
          *(undefined4 *)(param_1 + 0x70) = 0;
          FUN_0880701c(param_1,0xb,1,0);
          *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
        }
      }
    }
    else if (bVar1 == 5) {
      if (*(char *)(param_1 + 0xdb) != '\0') {
        *(undefined1 *)(param_1 + 0xe4) = 10;
        *(undefined1 *)(param_1 + 0x25) = 0;
        *(undefined1 *)(param_1 + 0x26) = 0;
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
    }
    else {
      FUN_0880701c(param_1,7,1,0);
      *(undefined4 *)(param_1 + 0x70) = 0;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
  }
  return;
}

