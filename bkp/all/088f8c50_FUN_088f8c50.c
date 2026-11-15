// FUN_088f8c50 @ 088f8c50 (size 840)

void FUN_088f8c50(int param_1)

{
  byte bVar1;
  bool bVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  float fVar7;
  float fVar8;
  
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 < 0x15) {
    switch(bVar1) {
    case 0:
      if ((*(uint *)(param_1 + 0x78) & 2) != 0) {
        *(uint *)(param_1 + 0x78) = *(uint *)(param_1 + 0x78) & 0xfffffffd;
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(undefined4 *)(param_1 + 0x14) = 0x42480000;
        *(char *)(param_1 + 0x26) = (char)((int)((uint)bVar1 * 4) >> 2) + '\x01';
      }
      break;
    case 1:
      fVar7 = *(float *)(param_1 + 0x10);
      if (fVar7 < 2.1474836e+09) {
        bVar2 = (int)fVar7 == 0;
      }
      else {
        bVar2 = (int)(fVar7 - 2.1474836e+09) == -0x80000000;
      }
      if (bVar2) {
        *(undefined1 *)(param_1 + 0x6c) = 1;
      }
      if (fVar7 < 2.1474836e+09) {
        uVar4 = (uint)fVar7;
      }
      else {
        uVar4 = (int)(fVar7 - 2.1474836e+09) + 0x80000000;
      }
      if (uVar4 < 0x24) {
        if (fVar7 < 2.1474836e+09) {
          uVar4 = (uint)fVar7;
        }
        else {
          uVar4 = (int)(fVar7 - 2.1474836e+09) + 0x80000000;
        }
        FUN_08960420(*(undefined4 *)(param_1 + 0xc4),0xd - uVar4 / 3 & 0xff);
        fVar7 = *(float *)(param_1 + 0x14);
        fVar8 = *(float *)(param_1 + 0x10) + DAT_089ef680;
      }
      else {
        FUN_08960420(*(undefined4 *)(param_1 + 0xc4),0);
        fVar7 = *(float *)(param_1 + 0x14);
        fVar8 = *(float *)(param_1 + 0x10) + DAT_089ef680;
      }
      *(float *)(param_1 + 0x10) = fVar8;
      if (fVar8 < 2.1474836e+09) {
        uVar4 = (uint)fVar8;
      }
      else {
        uVar4 = (int)(fVar8 - 2.1474836e+09) + 0x80000000;
      }
      if (fVar7 < 2.1474836e+09) {
        uVar6 = (uint)fVar7;
      }
      else {
        uVar6 = (int)(fVar7 - 2.1474836e+09) + 0x80000000;
      }
      if (uVar6 <= uVar4) {
        *(undefined1 *)(param_1 + 0x26) = 10;
      }
      break;
    case 10:
      if ((*(uint *)(param_1 + 0x78) & 4) != 0) {
        uVar3 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),2);
        iVar5 = FUN_0894eac0(uVar3,param_1,0x1b,0x4000,0);
        *(int *)(param_1 + 0x80) = iVar5;
        if (iVar5 != 0) {
          *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(iVar5 + 8);
        }
        uVar3 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),4);
        iVar5 = FUN_0894eac0(uVar3,param_1,0x1b,0xc000,0);
        *(int *)(param_1 + 0x88) = iVar5;
        if (iVar5 != 0) {
          *(undefined4 *)(param_1 + 0x8c) = *(undefined4 *)(iVar5 + 8);
        }
        FUN_08804544(param_1,0x30067);
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
      break;
    case 0xb:
      if ((*(uint *)(param_1 + 0x78) & 4) == 0) {
        if (*(int *)(param_1 + 0x80) == 0) {
          iVar5 = *(int *)(param_1 + 0x88);
        }
        else if (*(int *)(param_1 + 0x84) == *(int *)(*(int *)(param_1 + 0x80) + 8)) {
          FUN_0894e5c4();
          iVar5 = *(int *)(param_1 + 0x88);
        }
        else {
          iVar5 = *(int *)(param_1 + 0x88);
        }
        if ((iVar5 != 0) && (*(int *)(param_1 + 0x8c) == *(int *)(iVar5 + 8))) {
          FUN_0894e5c4();
        }
        *(undefined1 *)(param_1 + 0x26) = 0x14;
      }
      break;
    case 0x14:
      *(undefined1 *)(param_1 + 0x25) = 1;
      *(undefined1 *)(param_1 + 0x26) = 0;
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined4 *)(param_1 + 0x14) = 0;
    }
  }
  return;
}

