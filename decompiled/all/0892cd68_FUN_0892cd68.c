// FUN_0892cd68 @ 0892cd68 (size 1192)

void FUN_0892cd68(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  float fVar7;
  undefined4 uVar8;
  
  cVar3 = (char)((int)((uint)*(byte *)(param_1 + 0x26) * 4) >> 2);
  switch(*(byte *)(param_1 + 0x26)) {
  case 0:
    if (*(char *)(param_1 + 0xdb) != '\0') {
      FUN_0880701c(param_1,2,0,0x10);
      iVar2 = FUN_088052c8(0x140);
      iVar5 = 0;
      if (iVar2 != 0) {
        FUN_088074ac(iVar2);
        *(undefined **)(iVar2 + 0xb0) = &DAT_089ce3b8;
        iVar5 = iVar2;
      }
      *(int *)(param_1 + 0x80) = iVar5;
      if (iVar5 != 0) {
        iVar2 = *(int *)(param_1 + 0x80);
        *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(iVar5 + 8);
        uVar6 = *(undefined4 *)(param_1 + 0x30);
        uVar8 = *(undefined4 *)(param_1 + 0x34);
        *(undefined4 *)(iVar2 + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
        *(undefined4 *)(iVar2 + 0x30) = uVar6;
        *(undefined4 *)(iVar2 + 0x34) = uVar8;
      }
      iVar2 = FUN_0880abc0(0x380);
      iVar5 = 0;
      if (iVar2 != 0) {
        FUN_0880ad38(iVar2);
        *(undefined **)(iVar2 + 0xb0) = &DAT_089ce3d8;
        iVar5 = iVar2;
      }
      if (iVar5 != 0) {
        *(undefined1 *)(iVar5 + 0x68) = 3;
        *(undefined1 *)(iVar5 + 0x69) = 4;
        *(undefined1 *)(iVar5 + 0x6a) = 1;
        if ((*(byte *)(param_1 + 0x6b) & 0x10) != 0) {
          *(undefined1 *)(iVar5 + 0x6a) = 2;
        }
        uVar1 = *(undefined1 *)(param_1 + 0x6b);
        *(int *)(iVar5 + 0x70) = param_1;
        *(undefined1 *)(iVar5 + 0x6b) = uVar1;
        *(undefined4 *)(iVar5 + 0x74) = *(undefined4 *)(param_1 + 8);
        *(undefined4 *)(iVar5 + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
        *(float *)(iVar5 + 0x30) = *(float *)(param_1 + 0x30) + 6.3041;
        *(undefined4 *)(iVar5 + 0x34) = *(undefined4 *)(param_1 + 0x34);
        if (*(float *)(param_1 + 0x2c) <= *(float *)(DAT_08a27a00 + 0x2c)) {
          *(undefined2 *)(iVar5 + 0x62) = 0x2000;
          uVar6 = *(undefined4 *)(iVar5 + 8);
        }
        else {
          *(undefined2 *)(iVar5 + 0x62) = 0xe000;
          uVar6 = *(undefined4 *)(iVar5 + 8);
        }
        *(undefined4 *)(param_1 + 0x7c) = uVar6;
      }
      *(int *)(param_1 + 0x78) = iVar5;
      if ((&DAT_089ba5d8)[DAT_08a2784c] != -1) {
        FUN_08916494(&DAT_089f22e0,(int)(char)(&DAT_089ba5d8)[DAT_08a2784c]);
      }
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined1 *)(param_1 + 0x26) = 10;
    }
    break;
  case 10:
    fVar7 = *(float *)(param_1 + 0x10) + DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar7;
    if (fVar7 < 2.1474836e+09) {
      uVar4 = (uint)fVar7;
    }
    else {
      uVar4 = (int)(fVar7 - 2.1474836e+09) + 0x80000000;
    }
    if (0x1e < uVar4) {
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined1 *)(param_1 + 0x26) = 0x14;
    }
    break;
  case 0x14:
    iVar5 = *(int *)(param_1 + 0x78);
    if ((iVar5 != 0) && (*(int *)(param_1 + 0x7c) == *(int *)(iVar5 + 8))) {
      *(uint *)(iVar5 + 0x90) = *(uint *)(iVar5 + 0x90) | 8;
      cVar3 = *(char *)(param_1 + 0x26);
    }
    *(char *)(param_1 + 0x26) = cVar3 + '\x01';
    goto LAB_0892d040;
  case 0x15:
LAB_0892d040:
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined1 *)(param_1 + 0x26) = 0x1e;
    *(uint *)(param_1 + 0x90) = (DAT_08a27858 & 4) >> 2;
    FUN_08815214(&DAT_08a32238,1);
    break;
  case 0x1e:
    iVar5 = *(int *)(param_1 + 0x78);
    if ((iVar5 != 0) && (*(int *)(param_1 + 0x7c) == *(int *)(iVar5 + 8))) {
      *(uint *)(iVar5 + 0x90) = *(uint *)(iVar5 + 0x90) & 0xfffffff7;
      cVar3 = *(char *)(param_1 + 0x26);
    }
    *(char *)(param_1 + 0x26) = cVar3 + '\x01';
    fVar7 = *(float *)(param_1 + 0x10) + DAT_089ef680;
    goto LAB_0892d0d4;
  case 0x1f:
    fVar7 = *(float *)(param_1 + 0x10) + DAT_089ef680;
LAB_0892d0d4:
    *(float *)(param_1 + 0x10) = fVar7;
    if (fVar7 < 2.1474836e+09) {
      uVar4 = (uint)fVar7;
    }
    else {
      uVar4 = (int)(fVar7 - 2.1474836e+09) + 0x80000000;
    }
    if (0x3c < uVar4) {
      *(undefined4 *)(param_1 + 0x10) = 0;
      iVar5 = *(int *)(param_1 + 0x78);
      *(undefined1 *)(param_1 + 0x26) = 0x28;
      if ((iVar5 != 0) && (*(int *)(param_1 + 0x7c) == *(int *)(iVar5 + 8))) {
        *(uint *)(iVar5 + 0x90) = *(uint *)(iVar5 + 0x90) | 4;
      }
    }
    break;
  case 0x28:
    if ((*(int *)(param_1 + 0x78) == 0) ||
       (*(int *)(param_1 + 0x7c) != *(int *)(*(int *)(param_1 + 0x78) + 8))) {
      *(undefined1 *)(param_1 + 0x25) = 2;
      *(undefined1 *)(param_1 + 0x26) = 0;
      FUN_0883fe98(DAT_08a27a00);
      if ((&DAT_089ba5d8)[DAT_08a2784c] != -1) {
        FUN_08916494(&DAT_089f22e0,0);
      }
      DAT_08a27858 = DAT_08a27858 & 0xfffffff3 | (*(uint *)(param_1 + 0x90) & 1) << 2;
    }
  }
  return;
}

