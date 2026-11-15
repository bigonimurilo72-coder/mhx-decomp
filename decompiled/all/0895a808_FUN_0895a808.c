// FUN_0895a808 @ 0895a808 (size 428)

void FUN_0895a808(int param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 local_20;
  
  bVar1 = *(byte *)(param_1 + 0x24);
  if (bVar1 == 0) {
    if (*(char *)(param_1 + 0x6b) == -0x7d) {
      FUN_0881861c(&DAT_089f2a00,5,0);
      iVar2 = DAT_089f2a04;
      *(undefined1 *)(DAT_089f2a04 + 0x6b) = 1;
      *(undefined1 *)(iVar2 + 0x25) = 0;
    }
    *(char *)(param_1 + 0x24) = *(char *)(param_1 + 0x24) + '\x01';
  }
  else if (bVar1 < 2) {
    if ((DAT_08a27858 & 2) != 0) {
      iVar2 = FUN_0895a72c(param_1,&local_20,*(undefined1 *)(param_1 + 0x6b));
      if (iVar2 == 1) {
        DAT_08a27858 = DAT_08a27858 | 8;
        *(undefined4 *)(param_1 + 0x70) = local_20;
        FUN_0883fe28(DAT_08a27a00,0x4000);
        *(char *)(param_1 + 0x24) = *(char *)(param_1 + 0x24) + '\x01';
      }
      else {
        FUN_0883fe98(DAT_08a27a00);
        if (param_1 != 0) {
          (**(code **)(*(int *)(param_1 + 0xb0) + 0xc))
                    (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 8),3);
        }
      }
    }
  }
  else if ((bVar1 < 3) && (iVar2 = FUN_08840798(DAT_08a27a00), iVar2 == 1)) {
    if (*(float *)(DAT_08a27a00 + 0x2c) == *(float *)(param_1 + 0x70)) {
      FUN_08840588(DAT_08a27a00,1);
      if (param_1 != 0) {
        (**(code **)(*(int *)(param_1 + 0xb0) + 0xc))
                  (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 8),3);
      }
    }
    else {
      FUN_0883fe28(DAT_08a27a00,0x4000);
    }
  }
  return;
}

