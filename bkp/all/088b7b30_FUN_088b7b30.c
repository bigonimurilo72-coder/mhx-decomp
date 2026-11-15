// FUN_088b7b30 @ 088b7b30 (size 1252)

void FUN_088b7b30(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  float fVar4;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  if (*(byte *)(param_1 + 0x26) == 0) {
    *(undefined1 *)(param_1 + 0x31d) = 1;
    iVar2 = FUN_08963d88(*(undefined4 *)(*(int *)(param_1 + 0x70) + 0xc4),
                         *(uint *)(param_1 + 0x88) & 0xffff);
    *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(iVar2 + 0x30);
    *(undefined4 *)(param_1 + 0x30) = 0x44368000;
    *(undefined4 *)(param_1 + 0x34) = 0;
    local_20 = *(undefined4 *)(iVar2 + 0x30);
    local_1c = *(undefined4 *)(iVar2 + 0x34);
    local_18 = *(undefined4 *)(iVar2 + 0x38);
    iVar2 = FUN_0894cf58(0xea,&local_20);
    *(int *)(param_1 + 0x78) = iVar2;
    if (iVar2 != 0) {
      *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(iVar2 + 8);
      *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x78) + 0xcc) + 0x1c) = 0x43340000;
      *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x78) + 0xcc) + 0x20) = 1;
    }
    iVar2 = FUN_0894cf58(0xec,&local_20);
    *(int *)(param_1 + 0x98) = iVar2;
    if (iVar2 != 0) {
      *(undefined4 *)(param_1 + 0xa8) = *(undefined4 *)(iVar2 + 8);
    }
    local_1c = 0x44368000;
    iVar2 = FUN_0894cf58(0xec,&local_20);
    *(int *)(param_1 + 0x9c) = iVar2;
    if (iVar2 != 0) {
      *(undefined4 *)(param_1 + 0xac) = *(undefined4 *)(iVar2 + 8);
      *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x9c) + 0xcc) + 0x1c) = 0x43340000;
    }
    iVar2 = FUN_08963d88(*(undefined4 *)(*(int *)(param_1 + 0x70) + 0xc4),
                         *(uint *)(param_1 + 0x8c) & 0xffff);
    local_20 = *(undefined4 *)(iVar2 + 0x30);
    local_1c = *(undefined4 *)(iVar2 + 0x34);
    local_18 = *(undefined4 *)(iVar2 + 0x38);
    iVar2 = FUN_0894cf58(0xea,&local_20);
    *(int *)(param_1 + 0x80) = iVar2;
    if (iVar2 != 0) {
      *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(iVar2 + 8);
      *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x80) + 0xcc) + 0x20) = 1;
    }
    iVar2 = FUN_0894cf58(0xec,&local_20);
    *(int *)(param_1 + 0x90) = iVar2;
    if (iVar2 != 0) {
      *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)(iVar2 + 8);
      *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x90) + 0xcc) + 0x1c) = 0x43340000;
    }
    local_1c = 0x44188000;
    iVar2 = FUN_0894cf58(0xec,&local_20);
    *(int *)(param_1 + 0x94) = iVar2;
    if (iVar2 != 0) {
      *(undefined4 *)(param_1 + 0xa4) = *(undefined4 *)(iVar2 + 8);
    }
    FUN_08804544(param_1,0x30043);
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
  }
  else if (*(byte *)(param_1 + 0x26) < 2) {
    fVar4 = *(float *)(param_1 + 0x10);
    if (fVar4 < 2.1474836e+09) {
      uVar1 = (uint)fVar4;
    }
    else {
      uVar1 = (int)(fVar4 - 2.1474836e+09) + 0x80000000;
    }
    fVar4 = fVar4 + DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar4;
    if (fVar4 < 2.1474836e+09) {
      uVar3 = (uint)fVar4;
    }
    else {
      uVar3 = (int)(fVar4 - 2.1474836e+09) + 0x80000000;
    }
    if (uVar3 % 0x12 == 0) {
      if (fVar4 < 2.1474836e+09) {
        uVar3 = (uint)fVar4;
      }
      else {
        uVar3 = (int)(fVar4 - 2.1474836e+09) + 0x80000000;
      }
      if ((uVar1 & 0xffff) != uVar3) {
        FUN_08804544(param_1,0x30043);
        fVar4 = *(float *)(param_1 + 0x10);
      }
    }
    if (fVar4 < 2.1474836e+09) {
      uVar1 = (uint)fVar4;
    }
    else {
      uVar1 = (int)(fVar4 - 2.1474836e+09) + 0x80000000;
    }
    if (0x28 < uVar1) {
      iVar2 = *(int *)(param_1 + 0x78);
      if (iVar2 == 0) {
        iVar2 = *(int *)(param_1 + 0x98);
      }
      else if (*(int *)(param_1 + 0x7c) == *(int *)(iVar2 + 8)) {
        (**(code **)(*(int *)(iVar2 + 0xb0) + 0xc))
                  (iVar2 + *(short *)(*(int *)(iVar2 + 0xb0) + 8),3);
        *(undefined4 *)(param_1 + 0x78) = 0;
        iVar2 = *(int *)(param_1 + 0x98);
      }
      else {
        iVar2 = *(int *)(param_1 + 0x98);
      }
      if (iVar2 == 0) {
        iVar2 = *(int *)(param_1 + 0x9c);
      }
      else if (*(int *)(param_1 + 0xa8) == *(int *)(iVar2 + 8)) {
        (**(code **)(*(int *)(iVar2 + 0xb0) + 0xc))
                  (iVar2 + *(short *)(*(int *)(iVar2 + 0xb0) + 8),3);
        *(undefined4 *)(param_1 + 0x98) = 0;
        iVar2 = *(int *)(param_1 + 0x9c);
      }
      else {
        iVar2 = *(int *)(param_1 + 0x9c);
      }
      if (iVar2 == 0) {
        iVar2 = *(int *)(param_1 + 0x80);
      }
      else if (*(int *)(param_1 + 0xac) == *(int *)(iVar2 + 8)) {
        (**(code **)(*(int *)(iVar2 + 0xb0) + 0xc))
                  (iVar2 + *(short *)(*(int *)(iVar2 + 0xb0) + 8),3);
        *(undefined4 *)(param_1 + 0x9c) = 0;
        iVar2 = *(int *)(param_1 + 0x80);
      }
      else {
        iVar2 = *(int *)(param_1 + 0x80);
      }
      if (iVar2 == 0) {
        iVar2 = *(int *)(param_1 + 0x90);
      }
      else if (*(int *)(param_1 + 0x84) == *(int *)(iVar2 + 8)) {
        (**(code **)(*(int *)(iVar2 + 0xb0) + 0xc))
                  (iVar2 + *(short *)(*(int *)(iVar2 + 0xb0) + 8),3);
        *(undefined4 *)(param_1 + 0x80) = 0;
        iVar2 = *(int *)(param_1 + 0x90);
      }
      else {
        iVar2 = *(int *)(param_1 + 0x90);
      }
      if (iVar2 == 0) {
        iVar2 = *(int *)(param_1 + 0x94);
      }
      else if (*(int *)(param_1 + 0xa0) == *(int *)(iVar2 + 8)) {
        (**(code **)(*(int *)(iVar2 + 0xb0) + 0xc))
                  (iVar2 + *(short *)(*(int *)(iVar2 + 0xb0) + 8),3);
        *(undefined4 *)(param_1 + 0x90) = 0;
        iVar2 = *(int *)(param_1 + 0x94);
      }
      else {
        iVar2 = *(int *)(param_1 + 0x94);
      }
      if ((iVar2 != 0) && (*(int *)(param_1 + 0xa4) == *(int *)(iVar2 + 8))) {
        (**(code **)(*(int *)(iVar2 + 0xb0) + 0xc))
                  (iVar2 + *(short *)(*(int *)(iVar2 + 0xb0) + 8),3);
        *(undefined4 *)(param_1 + 0x94) = 0;
      }
      *(undefined1 *)(param_1 + 0x24) = 2;
      *(undefined1 *)(param_1 + 0x25) = 0;
    }
  }
  return;
}

