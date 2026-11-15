// FUN_0886682c @ 0886682c (size 500)

void FUN_0886682c(int param_1)

{
  ushort uVar1;
  int iVar2;
  
  if (*(char *)(param_1 + 0x26) == '\0') {
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 1;
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffb;
    FUN_0880da5c(0x40c00000,0,0,-*(float *)(param_1 + 0x34),param_1,param_1 + 0x14c);
    *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
    FUN_0880dbc0(0x40800000,0,0,-*(float *)(param_1 + 0x34),param_1,param_1 + 0x2c4);
    *(undefined1 *)(param_1 + 0x31d) = 1;
    if (*(short *)(param_1 + 0x66) == 0x4000) {
      *(undefined4 *)(param_1 + 0x44) = 0x40400000;
    }
    else {
      *(undefined4 *)(param_1 + 0x44) = 0xc0400000;
    }
    *(undefined4 *)(param_1 + 0x48) = 0xbfc00000;
    iVar2 = FUN_0894e6a0(param_1,0x8d,param_1 + 0x38,*(short *)(param_1 + 0x66),0);
    *(int *)(param_1 + 0x88) = iVar2;
    if (iVar2 != 0) {
      *(undefined4 *)(param_1 + 0x8c) = *(undefined4 *)(iVar2 + 8);
    }
    FUN_08804544(param_1,0x1001a);
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
  }
  FUN_08804000(param_1);
  FUN_08804020(param_1);
  FUN_0880cfdc(param_1,0xfffffffd,1,0xfffffffe,2);
  uVar1 = *(ushort *)(param_1 + 0x14e);
  iVar2 = *(int *)(param_1 + 0x88);
  if ((uVar1 & 1) == 0) {
    if ((uVar1 & 4) == 0) {
      if ((uVar1 & 2) == 0) {
        if (*(short *)(param_1 + 0x66) == 0x4000) {
          *(undefined4 *)(param_1 + 0x44) = 0x40400000;
        }
        else {
          *(undefined4 *)(param_1 + 0x44) = 0xc0400000;
        }
        *(undefined4 *)(param_1 + 0x48) = 0xbfc00000;
      }
      else {
        *(undefined4 *)(param_1 + 0x48) = 0;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x44) = 0;
      *(undefined4 *)(param_1 + 0x48) = 0x40400000;
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x24) = 2;
  }
  if ((iVar2 != 0) && (*(int *)(param_1 + 0x8c) == *(int *)(iVar2 + 8))) {
    FUN_0894e650(iVar2,param_1 + 0x38);
  }
  return;
}

