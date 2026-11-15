// FUN_08897008 @ 08897008 (size 412)

void FUN_08897008(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auStack_20 [16];
  
  FUN_08804000();
  FUN_088040d8(param_1);
  FUN_0880e1d0(param_1);
  iVar1 = DAT_08a27a00;
  if ((*(ushort *)(param_1 + 0x14e) & 2) == 0) {
    if (*(char *)(param_1 + 0x26) == '\0') {
      iVar1 = FUN_0880bf68(param_1,DAT_08a27a00,auStack_20);
      if (iVar1 != 0) {
        if ((*(ushort *)(DAT_08a27a00 + 0x14e) & 2) == 0) {
          uVar2 = *(undefined4 *)(DAT_08a27a00 + 0x30);
          uVar3 = *(undefined4 *)(DAT_08a27a00 + 0x34);
          *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(DAT_08a27a00 + 0x2c);
          *(undefined4 *)(param_1 + 0x30) = uVar2;
          *(undefined4 *)(param_1 + 0x34) = uVar3;
          FUN_088400c4(DAT_08a27a00);
          *(undefined4 *)(param_1 + 0x44) = 0;
          *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
        }
      }
    }
    else {
      uVar2 = *(undefined4 *)(param_1 + 0x30);
      uVar3 = *(undefined4 *)(param_1 + 0x34);
      *(undefined4 *)(DAT_08a27a00 + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
      *(undefined4 *)(iVar1 + 0x30) = uVar2;
      *(undefined4 *)(iVar1 + 0x34) = uVar3;
    }
  }
  else {
    if (*(char *)(param_1 + 0x26) == '\x01') {
      FUN_08840248(DAT_08a27a00);
    }
    FUN_08804544(param_1,0x10037);
    FUN_0880701c(param_1,7,1,0x10);
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffb;
    *(undefined4 *)(param_1 + 0x44) = 0;
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffe;
    FUN_0880dbfc(0x41100000,0x40900000,0,0,0,0,param_1,param_1 + 0x2c4);
    *(undefined1 *)(param_1 + 0x25) = 1;
    *(undefined1 *)(param_1 + 0x26) = 0;
  }
  return;
}

