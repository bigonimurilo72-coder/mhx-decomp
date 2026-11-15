// FUN_088e0600 @ 088e0600 (size 904)

void FUN_088e0600(int param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  float fVar5;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  FUN_08807100();
  bVar1 = *(byte *)(param_1 + 0x26);
  *(undefined1 *)(param_1 + 0x31d) = 0;
  if (bVar1 == 0) {
    if (150.0 < *(float *)(param_1 + 0x30)) {
      FUN_088dfce4(param_1,0x18);
      *(undefined4 *)(param_1 + 0x48) = 0;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      iVar3 = *(int *)(param_1 + 0x70);
    }
    else {
      *(undefined1 *)(param_1 + 0xe4) = 10;
      FUN_088dfce4(param_1,0x19);
      *(undefined1 *)(param_1 + 0xe4) = 0;
      *(undefined1 *)(param_1 + 0x26) = 2;
      iVar3 = *(int *)(param_1 + 0x70);
    }
    if (iVar3 != 0) {
      *(undefined1 *)(iVar3 + 0x24) = 2;
      *(undefined4 *)(param_1 + 0x70) = 0;
    }
    if (*(int *)(param_1 + 0x84) != 0) {
      *(undefined1 *)(*(int *)(param_1 + 0x84) + 0x24) = 2;
      *(undefined4 *)(param_1 + 0x84) = 0;
    }
    iVar3 = *(int *)(param_1 + 0x90);
    if (iVar3 == 0) {
      iVar3 = *(int *)(param_1 + 0x98);
    }
    else {
      (**(code **)(*(int *)(iVar3 + 0xb0) + 0xc))(iVar3 + *(short *)(*(int *)(iVar3 + 0xb0) + 8),3);
      *(undefined4 *)(param_1 + 0x90) = 0;
      iVar3 = *(int *)(param_1 + 0x98);
    }
    if (iVar3 == 0) {
      iVar3 = *(int *)(param_1 + 0x9c);
    }
    else {
      (**(code **)(*(int *)(iVar3 + 0xb0) + 0xc))(iVar3 + *(short *)(*(int *)(iVar3 + 0xb0) + 8),3);
      *(undefined4 *)(param_1 + 0x98) = 0;
      iVar3 = *(int *)(param_1 + 0x9c);
    }
    if (iVar3 == 0) {
      iVar3 = *(int *)(param_1 + 0x94);
    }
    else {
      (**(code **)(*(int *)(iVar3 + 0xb0) + 0xc))(iVar3 + *(short *)(*(int *)(iVar3 + 0xb0) + 8),3);
      *(undefined4 *)(param_1 + 0x9c) = 0;
      iVar3 = *(int *)(param_1 + 0x94);
    }
    if (iVar3 == 0) {
      iVar3 = *(int *)(param_1 + 0xa0);
    }
    else {
      (**(code **)(*(int *)(iVar3 + 0xb0) + 0xc))(iVar3 + *(short *)(*(int *)(iVar3 + 0xb0) + 8),3);
      *(undefined4 *)(param_1 + 0x94) = 0;
      iVar3 = *(int *)(param_1 + 0xa0);
    }
    if (iVar3 != 0) {
      (**(code **)(*(int *)(iVar3 + 0xb0) + 0xc))(iVar3 + *(short *)(*(int *)(iVar3 + 0xb0) + 8),3);
      *(undefined4 *)(param_1 + 0xa0) = 0;
    }
    iVar3 = FUN_08840850(DAT_08a27a00);
    if (iVar3 != 0) {
      FUN_08840280(DAT_08a27a00);
    }
  }
  else if (bVar1 < 2) {
    FUN_0880e168(param_1);
    if ((*(ushort *)(param_1 + 0x14e) & 2) != 0) {
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      *(undefined1 *)(param_1 + 0xe4) = 5;
      FUN_088dfce4(param_1,0x19);
      *(undefined1 *)(param_1 + 0xe4) = 0;
      DAT_08a27910 = 0;
      DAT_08a27914 = 0x40400000;
      DAT_08a27918 = 0x41400000;
    }
    FUN_088040d8(param_1);
  }
  else if (bVar1 < 3) {
    if (*(char *)(param_1 + 0xdb) != '\0') {
      *(undefined1 *)(param_1 + 0x24) = 3;
      *(undefined1 *)(param_1 + 0x26) = 0;
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    iVar3 = FUN_088078bc(param_1);
    if (iVar3 != 0) {
      FUN_08804544(param_1,0x1008f);
    }
    fVar5 = *(float *)(param_1 + 0x14);
    if (fVar5 < 2.1474836e+09) {
      uVar4 = (uint)fVar5;
    }
    else {
      uVar4 = (int)(fVar5 - 2.1474836e+09) + 0x80000000;
    }
    *(float *)(param_1 + 0x14) = fVar5 + DAT_089ef680;
    if (6 < uVar4) {
      fVar5 = *(float *)(param_1 + 0x10);
      if (fVar5 < 2.1474836e+09) {
        uVar4 = (uint)fVar5;
      }
      else {
        uVar4 = (int)(fVar5 - 2.1474836e+09) + 0x80000000;
      }
      *(float *)(param_1 + 0x10) = fVar5 + DAT_089ef680;
      uVar2 = FUN_08963dbc(*(undefined4 *)(param_1 + 0xc4));
      iVar3 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),uVar4 % uVar2 & 0xffff);
      local_20 = *(undefined4 *)(iVar3 + 0x30);
      local_1c = *(undefined4 *)(iVar3 + 0x34);
      local_18 = *(undefined4 *)(iVar3 + 0x38);
      FUN_08952de8(1,&local_20,*(undefined2 *)(param_1 + 0x66));
      FUN_08952f40(0x3f000000,&local_20,4);
      *(undefined4 *)(param_1 + 0x14) = 0;
    }
  }
  return;
}

