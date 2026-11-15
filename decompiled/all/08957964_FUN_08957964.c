// FUN_08957964 @ 08957964 (size 400)

void FUN_08957964(int param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  float fVar5;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  bVar1 = *(byte *)(param_1 + 0x25);
  if (bVar1 == 0) {
    local_18 = 0;
    local_20 = DAT_08a27880;
    local_1c = DAT_08a27884;
    iVar2 = FUN_0894d068(0x11f,&local_20,0x4000);
    *(int *)(param_1 + 0x70) = iVar2;
    if (iVar2 == 0) {
      *(undefined1 *)(param_1 + 0x24) = 2;
    }
    else {
      *(undefined4 *)(*(int *)(iVar2 + 0xcc) + 0x20) = 1;
      uVar3 = *(undefined4 *)(*(int *)(param_1 + 0x70) + 8);
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined4 *)(param_1 + 0x74) = uVar3;
      FUN_089165dc(&DAT_089f22e0,0x10064);
      *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + '\x01';
    }
  }
  else if (bVar1 < 2) {
    fVar5 = *(float *)(param_1 + 0x10) + DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar5;
    if (fVar5 < 2.1474836e+09) {
      uVar4 = (uint)fVar5;
    }
    else {
      uVar4 = (int)(fVar5 - 2.1474836e+09) + 0x80000000;
    }
    if (0x32 < uVar4) {
      FUN_089165dc(&DAT_089f22e0,0x10065);
      *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + '\x01';
    }
  }
  else if ((bVar1 < 3) &&
          ((*(int *)(param_1 + 0x70) == 0 ||
           (*(int *)(param_1 + 0x74) != *(int *)(*(int *)(param_1 + 0x70) + 8))))) {
    *(undefined1 *)(param_1 + 0x24) = 2;
  }
  return;
}

