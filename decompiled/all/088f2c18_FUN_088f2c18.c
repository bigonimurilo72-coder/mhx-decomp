// FUN_088f2c18 @ 088f2c18 (size 380)

void FUN_088f2c18(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  if (*(byte *)(param_1 + 0x27) == 0) {
    if (*(int *)(param_1 + 0x74) != 0) {
      *(undefined1 *)(*(int *)(param_1 + 0x74) + 0x24) = 2;
      *(undefined4 *)(param_1 + 0x74) = 0;
    }
    FUN_0880701c(param_1,0x22,1,0x10);
    *(undefined4 *)(param_1 + 0x8c) = 0;
    uVar1 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0x16);
    uVar1 = FUN_08951e9c(param_1,0x12,uVar1,0);
    *(undefined4 *)(param_1 + 0x8c) = uVar1;
    *(char *)(param_1 + 0x27) = *(char *)(param_1 + 0x27) + '\x01';
    *(undefined1 *)(param_1 + 0x31d) = 0;
    DAT_08a27858 = DAT_08a27858 | 8;
    FUN_0883fe58(DAT_08a27a00,*(undefined2 *)(DAT_08a27a00 + 0x66));
    FUN_08804544(param_1,0x10072);
    FUN_08804544(param_1,0x1006f);
    FUN_08916a9c(&DAT_089f22e0,0x11,0x10,0xffffffff);
  }
  else if ((*(byte *)(param_1 + 0x27) < 2) && (*(char *)(param_1 + 0xdb) != '\0')) {
    FUN_0895a0cc(param_1,*(undefined4 *)(param_1 + 0x8c));
    iVar2 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0x16);
    local_20 = *(undefined4 *)(iVar2 + 0x30);
    iVar2 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0x16);
    local_1c = *(undefined4 *)(iVar2 + 0x34);
    iVar2 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0x16);
    local_18 = *(undefined4 *)(iVar2 + 0x38);
    FUN_0894cf58(0x13,&local_20);
    *(char *)(param_1 + 0x27) = *(char *)(param_1 + 0x27) + '\x01';
  }
  FUN_08807100(param_1);
  return;
}

