// FUN_0885bbf8 @ 0885bbf8 (size 188)

void FUN_0885bbf8(int param_1,char param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  uVar2 = *(undefined4 *)(param_1 + 0xc4);
  for (uVar3 = 0; iVar1 = FUN_08963dbc(uVar2), (int)uVar3 < iVar1; uVar3 = uVar3 + 1) {
    iVar1 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),uVar3 & 0xffff);
    local_20 = *(undefined4 *)(iVar1 + 0x30);
    local_1c = *(undefined4 *)(iVar1 + 0x34);
    local_18 = *(undefined4 *)(iVar1 + 0x38);
    if (param_2 == '\0') {
      FUN_08952de8(0,&local_20,*(undefined2 *)(param_1 + 0x66));
      uVar2 = *(undefined4 *)(param_1 + 0xc4);
    }
    else {
      FUN_08952de8(1,&local_20,*(undefined2 *)(param_1 + 0x66));
      uVar2 = *(undefined4 *)(param_1 + 0xc4);
    }
  }
  return;
}

