// FUN_088e9454 @ 088e9454 (size 436)

void FUN_088e9454(int param_1)

{
  ushort uVar1;
  int iVar2;
  undefined4 local_20;
  float local_1c;
  undefined4 local_18;
  
  iVar2 = *(int *)(param_1 + 0x98);
  if (iVar2 < 1) {
    if (iVar2 < 0) {
      uVar1 = *(ushort *)(param_1 + 0x14e);
      goto LAB_088e95bc;
    }
    if (*(char *)(param_1 + 0xdb) != '\0') {
      *(undefined4 *)(param_1 + 0x98) = 1;
      FUN_0880701c(param_1,0x1b,0,0);
      *(float *)(param_1 + 0x30) = *(float *)(param_1 + 0x30) + 0.5;
      if (*(int *)(param_1 + 0xa0) != 0) {
        FUN_088e9e30(param_1);
        return;
      }
      FUN_0880462c(param_1,0x1002a,param_1 + 0x2c);
      uVar1 = *(ushort *)(param_1 + 0x14e);
      goto LAB_088e95bc;
    }
  }
  else {
    if (1 < iVar2) {
      uVar1 = *(ushort *)(param_1 + 0x14e);
      goto LAB_088e95bc;
    }
    FUN_08804000(param_1);
    FUN_088040d8(param_1);
    if ((*(ushort *)(param_1 + 0x14e) & 2) == 0) {
      uVar1 = *(ushort *)(param_1 + 0x14e);
      goto LAB_088e95bc;
    }
    *(undefined4 *)(param_1 + 0x98) = 0;
    FUN_0880701c(param_1,0x1c,1,0);
    *(int *)(param_1 + 0xa0) = *(int *)(param_1 + 0xa0) + 1;
    local_20 = *(undefined4 *)(param_1 + 0x2c);
    local_18 = *(undefined4 *)(param_1 + 0x34);
    local_1c = *(float *)(param_1 + 0x30) - 13.0;
    FUN_0894dd34(0x11,&local_20,0);
    FUN_0880462c(param_1,0x1004f,(undefined4 *)(param_1 + 0x2c));
  }
  uVar1 = *(ushort *)(param_1 + 0x14e);
LAB_088e95bc:
  if ((uVar1 & 4) != 0) {
    *(undefined4 *)(param_1 + 0x44) = 0;
    if (*(short *)(param_1 + 0x66) == -0x4000) {
      *(float *)(param_1 + 0x2c) = *(float *)(param_1 + 0x2c) + 1.5;
    }
    else {
      *(float *)(param_1 + 0x2c) = *(float *)(param_1 + 0x2c) - 1.5;
    }
  }
  return;
}

