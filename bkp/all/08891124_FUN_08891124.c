// FUN_08891124 @ 08891124 (size 1260)

void FUN_08891124(int param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  short sVar6;
  int iVar7;
  float fVar8;
  undefined4 uVar9;
  undefined4 local_40;
  float local_3c;
  undefined4 local_38;
  int local_34;
  
  switch(*(undefined1 *)(param_1 + 0x26)) {
  case 0:
    *(undefined2 *)(param_1 + 0xde) = 0x100;
    iVar2 = FUN_08805448(param_1 + 0x2c,DAT_08a27a00 + 0x2c);
    if (iVar2 < 0x8000) {
      FUN_0880701c(param_1,0xe,1,0x10);
      *(undefined1 *)(param_1 + 0x26) = 1;
    }
    else {
      FUN_0880701c(param_1,0x11,1,0x10);
      *(undefined1 *)(param_1 + 0x26) = 4;
    }
    uVar4 = FUN_08922efc(&DAT_08a27878);
    if ((uVar4 & 1) == 0) {
      FUN_08804544(param_1,0x30080);
    }
    else {
      FUN_08804544(param_1,0x3007f);
    }
    *(undefined4 *)(param_1 + 0x14) = 0;
    break;
  case 1:
    if (*(char *)(param_1 + 0xdb) != '\0') {
      FUN_0880701c(param_1,0xf,0,0x10);
      *(undefined1 *)(param_1 + 0x26) = 2;
    }
    break;
  case 2:
  case 5:
    if (0xd < *(uint *)(*(int *)(param_1 + 200) + 0xb4)) {
      local_34 = param_1;
      iVar2 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0x1b);
      iVar7 = 0;
      sVar6 = 0;
      do {
        iVar3 = FUN_08805638(0x360);
        if (iVar3 == 0) {
          iVar3 = 0;
        }
        else {
          FUN_0880cd58(iVar3);
          *(undefined **)(iVar3 + 0xb0) = &DAT_089cb1a8;
          *(undefined4 *)(iVar3 + 800) = 0;
          *(undefined4 *)(iVar3 + 0x324) = 0;
          *(undefined4 *)(iVar3 + 0x328) = 0;
          *(undefined4 *)(iVar3 + 0x32c) = 0;
          *(undefined4 *)(iVar3 + 0x330) = 0;
          *(undefined1 *)(iVar3 + 0x358) = 0;
          *(undefined1 *)(iVar3 + 0x359) = 0;
          uVar4 = 0;
          iVar5 = iVar3;
          do {
            *(undefined4 *)(iVar5 + 0x334) = 0;
            uVar4 = uVar4 + 1;
            iVar5 = iVar5 + 4;
          } while (uVar4 < 8);
          *(undefined **)(iVar3 + 0xb0) = &DAT_089ccdc0;
        }
        if (iVar3 != 0) {
          *(undefined4 *)(iVar3 + 0x2c) = *(undefined4 *)(iVar2 + 0x30);
          uVar9 = *(undefined4 *)(iVar2 + 0x34);
          *(undefined4 *)(iVar3 + 0x34) = 0;
          *(undefined4 *)(iVar3 + 0x30) = uVar9;
          local_40 = *(undefined4 *)(DAT_08a27a00 + 0x2c);
          local_3c = *(float *)(DAT_08a27a00 + 0x30) + 10.0;
          local_38 = *(undefined4 *)(DAT_08a27a00 + 0x34);
          sVar1 = FUN_08805448(iVar3 + 0x2c,&local_40);
          *(short *)(iVar3 + 0x66) = sVar1 + sVar6 + -0x1000;
        }
        iVar3 = local_34;
        iVar7 = iVar7 + 1;
        sVar6 = sVar6 + 0x1000;
      } while (iVar7 < 3);
      FUN_08804544(local_34,0x10018);
      FUN_08804544(iVar3,0x30086);
      if (*(char *)(iVar3 + 0x26) == '\x02') {
        *(undefined1 *)(iVar3 + 0x26) = 3;
      }
      else {
        *(undefined1 *)(iVar3 + 0x26) = 6;
      }
    }
    break;
  case 3:
    if (*(char *)(param_1 + 0xdb) != '\0') {
      iVar2 = FUN_08805448(param_1 + 0x2c,DAT_08a27a00 + 0x2c);
      if ((iVar2 < 0x8000) && (*(short *)(DAT_08a27a00 + 0x314) != 0)) {
        fVar8 = *(float *)(param_1 + 0x14);
        if (fVar8 < 2.1474836e+09) {
          uVar4 = (uint)fVar8;
        }
        else {
          uVar4 = (int)(fVar8 - 2.1474836e+09) + 0x80000000;
        }
        if (uVar4 < 2) {
          fVar8 = fVar8 + DAT_089ef680;
          *(undefined1 *)(param_1 + 0x26) = 2;
          *(float *)(param_1 + 0x14) = fVar8;
          return;
        }
      }
      FUN_0880701c(param_1,0x10,1,0x10);
      *(undefined1 *)(param_1 + 0x26) = 7;
    }
    break;
  case 4:
    if (*(char *)(param_1 + 0xdb) != '\0') {
      FUN_0880701c(param_1,0x12,0,0x10);
      *(undefined1 *)(param_1 + 0x26) = 5;
    }
    break;
  case 6:
    if (*(char *)(param_1 + 0xdb) != '\0') {
      iVar2 = FUN_08805448(param_1 + 0x2c,DAT_08a27a00 + 0x2c);
      if ((0x8000 < iVar2) && (*(short *)(DAT_08a27a00 + 0x314) != 0)) {
        fVar8 = *(float *)(param_1 + 0x14);
        if (fVar8 < 2.1474836e+09) {
          uVar4 = (uint)fVar8;
        }
        else {
          uVar4 = (int)(fVar8 - 2.1474836e+09) + 0x80000000;
        }
        if (uVar4 < 2) {
          fVar8 = fVar8 + DAT_089ef680;
          *(undefined1 *)(param_1 + 0x26) = 5;
          *(float *)(param_1 + 0x14) = fVar8;
          return;
        }
      }
      FUN_0880701c(param_1,0x13,1,0x10);
      *(undefined1 *)(param_1 + 0x26) = 7;
    }
    break;
  case 7:
    if (*(char *)(param_1 + 0xdb) != '\0') {
      if (*(short *)(DAT_08a27a00 + 0x314) == 0) {
        *(undefined1 *)(param_1 + 0x25) = 0xc;
        *(undefined1 *)(param_1 + 0x26) = 0;
      }
      else {
        uVar4 = FUN_08922efc(&DAT_08a27878);
        if ((uVar4 & 3) == 0) {
          *(undefined1 *)(param_1 + 0x25) = 4;
          *(undefined1 *)(param_1 + 0x26) = 0;
        }
        else {
          FUN_0888dfcc(param_1);
          *(undefined1 *)(param_1 + 0x25) = 5;
          *(undefined1 *)(param_1 + 0x26) = 0;
        }
      }
    }
  }
  return;
}

