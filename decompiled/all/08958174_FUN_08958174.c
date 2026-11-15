// FUN_08958174 @ 08958174 (size 1068)

void FUN_08958174(int param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  float fVar7;
  
  bVar1 = *(byte *)(param_1 + 0x25);
  if (bVar1 < 0x17) {
    switch(bVar1) {
    case 0:
      break;
    case 1:
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined1 *)(param_1 + 0x25) = 10;
      break;
    case 10:
      fVar7 = *(float *)(param_1 + 0x10) + DAT_089ef680;
      *(float *)(param_1 + 0x10) = fVar7;
      if (fVar7 < 2.1474836e+09) {
        uVar3 = (uint)fVar7;
      }
      else {
        uVar3 = (int)(fVar7 - 2.1474836e+09) + 0x80000000;
      }
      if (0x3c < uVar3) {
        DAT_08a27910 = 0;
        DAT_08a27914 = 0x40000000;
        DAT_08a27918 = 0x40c00000;
        iVar6 = *(int *)(param_1 + 0x70);
        if (iVar6 == 0) {
          iVar6 = *(int *)(param_1 + 0x74);
        }
        else if (*(int *)(param_1 + 0x78) == *(int *)(iVar6 + 8)) {
          *(uint *)(iVar6 + 0x78) = *(uint *)(iVar6 + 0x78) | 1;
          iVar6 = *(int *)(param_1 + 0x74);
        }
        else {
          iVar6 = *(int *)(param_1 + 0x74);
        }
        if ((iVar6 != 0) && (*(int *)(param_1 + 0x7c) == *(int *)(iVar6 + 8))) {
          *(uint *)(iVar6 + 0x78) = *(uint *)(iVar6 + 0x78) | 1;
        }
        FUN_089165dc(&DAT_089f22e0,0x300bc);
        *(undefined1 *)(param_1 + 0x25) = 0x14;
      }
      break;
    case 0x14:
      iVar6 = *(int *)(param_1 + 0x70);
      if (((((iVar6 != 0) && (*(int *)(param_1 + 0x78) == *(int *)(iVar6 + 8))) &&
           ((*(uint *)(iVar6 + 0x78) & 1) == 0)) &&
          ((iVar6 = *(int *)(param_1 + 0x74), iVar6 != 0 &&
           (*(int *)(param_1 + 0x7c) == *(int *)(iVar6 + 8))))) &&
         ((*(uint *)(iVar6 + 0x78) & 1) == 0)) {
        DAT_08a27910 = 0;
        DAT_08a27914 = 0x40800000;
        DAT_08a27918 = 0x40c00000;
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + '\x01';
      }
      break;
    case 0x15:
      fVar7 = *(float *)(param_1 + 0x10) + DAT_089ef680;
      *(float *)(param_1 + 0x10) = fVar7;
      if (fVar7 < 2.1474836e+09) {
        uVar3 = (uint)fVar7;
      }
      else {
        uVar3 = (int)(fVar7 - 2.1474836e+09) + 0x80000000;
      }
      if (0x1e < uVar3) {
        *(char *)(param_1 + 0x25) = (char)((int)((uint)bVar1 * 4) >> 2) + '\x01';
      }
      break;
    case 0x16:
      DAT_08a27910 = 0;
      DAT_08a27914 = 0x41000000;
      DAT_08a27918 = 0x41400000;
      FUN_08963e5c(*(undefined4 *)(DAT_089f2a00 + 0x140),0x25,0x8000000);
      FUN_08963e5c(*(undefined4 *)(DAT_089f2a00 + 0x140),0x26,0x8000000);
      FUN_08963e5c(*(undefined4 *)(DAT_089f2a00 + 0x140),0x27,0x8000000);
      FUN_08963ea4(*(undefined4 *)(DAT_089f2a00 + 0x140),0x16,0x8000000);
      FUN_08963ea4(*(undefined4 *)(DAT_089f2a00 + 0x140),0x1b,0x8000000);
      FUN_08963ea4(*(undefined4 *)(DAT_089f2a00 + 0x140),0x1c,0x8000000);
      FUN_08963ea4(*(undefined4 *)(DAT_089f2a00 + 0x140),0x1d,0x8000000);
      iVar6 = 0;
      puVar5 = &DAT_089c8860;
      do {
        iVar2 = FUN_0880abc0(0x380);
        iVar4 = 0;
        if (iVar2 != 0) {
          FUN_0880ad38(iVar2);
          *(undefined **)(iVar2 + 0xb0) = &DAT_089ced08;
          iVar4 = iVar2;
        }
        if (iVar4 != 0) {
          *(undefined1 *)(iVar4 + 0x68) = 3;
          *(undefined1 *)(iVar4 + 0x69) = 0x8c;
          *(char *)(iVar4 + 0x6a) = (char)iVar6 + '\x02';
          *(undefined1 *)(iVar4 + 0x6b) = 0;
          *(undefined4 *)(iVar4 + 0x2c) = *puVar5;
          *(undefined4 *)(iVar4 + 0x30) = puVar5[1];
          *(undefined4 *)(iVar4 + 0x34) = puVar5[2];
        }
        iVar6 = iVar6 + 1;
        puVar5 = puVar5 + 3;
      } while (iVar6 < 6);
      FUN_08963e5c(*(undefined4 *)(DAT_089f2a00 + 0x140),0x29,0x8000000);
      FUN_08963e5c(*(undefined4 *)(DAT_089f2a00 + 0x140),0x2b,0x8000000);
      *(undefined4 *)(param_1 + 0x20) = 0;
      *(undefined1 *)(param_1 + 0x24) = 3;
    }
  }
  return;
}

