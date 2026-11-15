// FUN_08898098 @ 08898098 (size 188)

void FUN_08898098(int param_1)

{
  uint uVar1;
  int iVar2;
  
  FUN_08804000();
  FUN_088040d8(param_1);
  FUN_0880e1d0(param_1);
  if ((*(ushort *)(param_1 + 0x14e) & 2) != 0) {
    *(undefined4 *)(param_1 + 0x48) = 0;
  }
  uVar1 = FUN_088078bc(param_1);
  if ((uVar1 & 0x10) != 0) {
    FUN_088981a0(param_1,0);
    FUN_08804544(param_1,0x30047);
  }
  if (*(char *)(param_1 + 0xdb) == '\0') {
    iVar2 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),1);
    *(float *)(param_1 + 0x2e4) = *(float *)(iVar2 + 0x34) - *(float *)(param_1 + 0x30);
  }
  else {
    *(undefined4 *)(param_1 + 0x2e4) = 0x41300000;
    FUN_08898328(param_1,1);
  }
  return;
}

