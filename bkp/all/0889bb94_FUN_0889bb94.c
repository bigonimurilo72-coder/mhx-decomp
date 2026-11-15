// FUN_0889bb94 @ 0889bb94 (size 356)

void FUN_0889bb94(int param_1)

{
  uint uVar1;
  int iVar2;
  float fVar3;
  undefined1 auStack_20 [12];
  
  uVar1 = FUN_088078bc();
  if ((uVar1 & 0x100) != 0) {
    FUN_08805928(auStack_20,param_1);
    iVar2 = FUN_0894d068(0xca,auStack_20,*(undefined2 *)(param_1 + 0x66));
    *(int *)(param_1 + 0x90) = iVar2;
    if (iVar2 != 0) {
      *(undefined4 *)(param_1 + 0x94) = *(undefined4 *)(iVar2 + 8);
    }
  }
  if ((uVar1 & 1) != 0) {
    FUN_08804544(param_1,0x30046);
  }
  if ((uVar1 & 2) != 0) {
    FUN_08804544(param_1,0x30047);
  }
  if (*(char *)(param_1 + 0xdb) == '\0') {
    iVar2 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),1);
    *(float *)(param_1 + 0x2e4) = *(float *)(iVar2 + 0x34) - *(float *)(param_1 + 0x30);
  }
  else {
    iVar2 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),1);
    fVar3 = *(float *)(iVar2 + 0x34);
    iVar2 = *(int *)(param_1 + 0xa0);
    *(undefined4 *)(param_1 + 0x2e4) = 0x41300000;
    *(undefined1 *)(param_1 + 0x6c) = 0;
    *(float *)(param_1 + 0x30) = fVar3 - 11.0;
    if ((iVar2 != 0) && (*(int *)(param_1 + 0xa4) == *(int *)(iVar2 + 8))) {
      *(undefined1 *)(iVar2 + 0x6c) = 1;
    }
    FUN_0880dbc0(0x41200000,0,0x41300000,0,param_1,param_1 + 0x2c4);
    if (DAT_08a27852 == '\0') {
      *(undefined2 *)(param_1 + 0x316) = 6;
    }
    else {
      *(undefined2 *)(param_1 + 0x316) = 10;
    }
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
  }
  return;
}

