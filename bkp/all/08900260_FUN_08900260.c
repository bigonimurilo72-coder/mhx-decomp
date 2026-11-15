// FUN_08900260 @ 08900260 (size 496)

void FUN_08900260(int param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  FUN_08807100();
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 == 0) {
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined1 *)(param_1 + 0x26) = 1;
  }
  else if (bVar1 < 2) {
    fVar5 = *(float *)(param_1 + 0x14);
    fVar6 = *(float *)(param_1 + 0x10);
    if (fVar5 < 2.1474836e+09) {
      uVar4 = (uint)fVar5;
    }
    else {
      uVar4 = (int)(fVar5 - 2.1474836e+09) + 0x80000000;
    }
    *(float *)(param_1 + 0x14) = fVar5 + DAT_089ef680;
    fVar5 = fVar6 + DAT_089ef680;
    if (3 < uVar4) {
      if (fVar6 < 2.1474836e+09) {
        uVar4 = (uint)fVar6;
      }
      else {
        uVar4 = (int)(fVar6 - 2.1474836e+09) + 0x80000000;
      }
      *(float *)(param_1 + 0x10) = fVar5;
      uVar2 = FUN_08963dbc(*(undefined4 *)(param_1 + 0xc4));
      iVar3 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),uVar4 % uVar2 & 0xffff);
      local_20 = *(undefined4 *)(iVar3 + 0x30);
      local_1c = *(undefined4 *)(iVar3 + 0x34);
      local_18 = *(undefined4 *)(iVar3 + 0x38);
      FUN_08952de8(1,&local_20,*(undefined2 *)(param_1 + 0x66));
      FUN_08952f40(0x3f400000,&local_20,5);
      fVar6 = *(float *)(param_1 + 0x10);
      *(undefined4 *)(param_1 + 0x14) = 0;
      fVar5 = fVar6 + DAT_089ef680;
    }
    if (fVar6 < 2.1474836e+09) {
      uVar4 = (uint)fVar6;
    }
    else {
      uVar4 = (int)(fVar6 - 2.1474836e+09) + 0x80000000;
    }
    *(float *)(param_1 + 0x10) = fVar5;
    if (0x1e < uVar4) {
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
  }
  else if (bVar1 < 3) {
    if (*(int *)(param_1 + 0x78) != 0) {
      *(undefined1 *)(*(int *)(param_1 + 0x78) + 0x24) = 2;
      *(undefined4 *)(param_1 + 0x78) = 0;
    }
    *(undefined1 *)(param_1 + 0x24) = 3;
    *(undefined1 *)(param_1 + 0x26) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined1 *)(param_1 + 0x31d) = 0;
  }
  return;
}

