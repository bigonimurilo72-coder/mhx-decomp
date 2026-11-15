// FUN_0891c248 @ 0891c248 (size 296)

void FUN_0891c248(ushort *param_1,uint *param_2)

{
  uint uVar1;
  
  uVar1 = *param_2;
  if ((uVar1 & 0x80) != 0) {
    *param_1 = *param_1 | 0x100;
    param_1[4] = (ushort)param_2[8];
    uVar1 = *param_2;
  }
  if ((uVar1 & 0x100) != 0) {
    *param_1 = *param_1 | 0x200;
    param_1[5] = (ushort)param_2[9];
    uVar1 = *param_2;
  }
  if ((uVar1 & 0x200) != 0) {
    *param_1 = *param_1 | 0x400;
    param_1[6] = (ushort)param_2[10];
    uVar1 = *param_2;
  }
  if ((uVar1 & 0x1000) != 0) {
    *param_1 = *param_1 | 0x200;
    *(char *)(param_1 + 1) = (char)param_2[0xd];
    uVar1 = *param_2;
  }
  if ((uVar1 & 0x400) != 0) {
    *param_1 = *param_1 | 0x800;
    param_1[7] = (ushort)param_2[0xb];
    uVar1 = *param_2;
  }
  if ((uVar1 & 0x40) != 0) {
    *param_1 = *param_1 | 0x4000;
    *(char *)((int)param_1 + 3) = (char)param_2[7];
    uVar1 = *param_2;
  }
  if ((uVar1 & 0x800) != 0) {
    *param_1 = *param_1 | 0x1000;
    *(char *)((int)param_1 + 0x13) = (char)param_2[0xc];
    uVar1 = *param_2;
  }
  if ((uVar1 & 0x2000) != 0) {
    *param_1 = *param_1 | 0x2000;
    *(char *)((int)param_1 + 0x11) = (char)param_2[0xe];
  }
  return;
}

