// FUN_08962ef0 @ 08962ef0 (size 232)

void FUN_08962ef0(int param_1,uint param_2,uint param_3)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x80) + (param_2 & 0xff) * 0xe0;
  puVar1 = (undefined4 *)(*(int *)(param_1 + 0x74) + (param_2 & 0xff) * 0x10);
  if (*(byte *)(iVar2 + 0xc5) == 0xff) {
    *(int *)(iVar2 + 0xc0) = param_1 + 0x10;
  }
  else {
    *(uint *)(iVar2 + 0xc0) = *(int *)(param_1 + 0x90) + (uint)*(byte *)(iVar2 + 0xc5) * 0x40;
  }
  if ((param_3 & 1) == 0) {
    *(undefined2 *)(iVar2 + 200) = 0;
    *(undefined2 *)(iVar2 + 0xca) = 0;
    *(undefined2 *)(iVar2 + 0xcc) = 0;
    FUN_089267d8(iVar2);
  }
  if ((param_3 & 2) == 0) {
    *(undefined4 *)(iVar2 + 0x30) = *puVar1;
    *(undefined4 *)(iVar2 + 0x34) = puVar1[1];
    *(undefined4 *)(iVar2 + 0x38) = puVar1[2];
    iVar2 = *(int *)(param_1 + 0x108);
  }
  else {
    iVar2 = *(int *)(param_1 + 0x108);
  }
  *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(iVar2 + 0x30);
  *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(iVar2 + 0x34);
  *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(iVar2 + 0x38);
  return;
}

