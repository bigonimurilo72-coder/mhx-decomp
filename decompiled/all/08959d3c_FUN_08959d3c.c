// FUN_08959d3c @ 08959d3c (size 332)

void FUN_08959d3c(int param_1)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x78);
  *(float *)(param_1 + 0x10) = *(float *)(param_1 + 0x10) + DAT_089ef680;
  if (iVar2 != 0) {
    if (*(int *)(param_1 + 0x7c) != *(int *)(iVar2 + 8)) {
      iVar2 = *(int *)(param_1 + 0x78);
      goto LAB_08959dac;
    }
    if (*(char *)(iVar2 + 0x24) != '\x02') {
      iVar2 = *(int *)(param_1 + 0x78);
      goto LAB_08959dac;
    }
    *(undefined4 *)(param_1 + 0x78) = 0;
    *(int *)(param_1 + 0x88) = *(int *)(param_1 + 0x88) + 1;
    if (2 < *(uint *)(param_1 + 0x88)) {
      *(undefined1 *)(param_1 + 0x24) = 2;
      *(undefined4 *)(param_1 + 0x10) = 0;
      return;
    }
  }
  iVar2 = *(int *)(param_1 + 0x78);
LAB_08959dac:
  if (iVar2 == 0) {
    uVar1 = FUN_08922efc(&DAT_08a27878);
    if ((uVar1 & 1) == 0) {
      if (*(float *)(DAT_08a27a00 + 0x2c) < 4180.0) {
        *(undefined4 *)(param_1 + 0x8c) = 0x3c;
      }
      else {
        *(undefined4 *)(param_1 + 0x8c) = 0;
      }
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined4 *)(param_1 + 0x90) = 0x4578c000;
      *(undefined1 *)(param_1 + 0x25) = 2;
    }
    else {
      if (4180.0 <= *(float *)(DAT_08a27a00 + 0x2c)) {
        *(undefined4 *)(param_1 + 0x8c) = 0x3c;
      }
      else {
        *(undefined4 *)(param_1 + 0x8c) = 0;
      }
      *(undefined1 *)(param_1 + 0x25) = 2;
      *(undefined4 *)(param_1 + 0x90) = 0x4588e000;
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
  }
  return;
}

