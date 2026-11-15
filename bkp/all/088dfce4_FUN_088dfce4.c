// FUN_088dfce4 @ 088dfce4 (size 216)

void FUN_088dfce4(int param_1,uint param_2)

{
  int iVar1;
  undefined1 auStack_150 [4];
  uint auStack_14c [77];
  
  param_2 = param_2 & 0xff;
  FUN_0898c5f4(auStack_150,&DAT_089b42c8,0x138);
  iVar1 = 0;
  if (*(int *)(param_1 + 0x70) != 0) {
    iVar1 = FUN_088e0058(*(int *)(param_1 + 0x70),param_2);
  }
  if (auStack_14c[param_2 * 3] != 0xee) {
    FUN_0880701c(param_1,auStack_14c[param_2 * 3] & 0xffff,auStack_14c[param_2 * 3 + 1] & 0xff,0x10)
    ;
  }
  if (iVar1 == 0) {
    FUN_08963ea4(*(undefined4 *)(param_1 + 0xc4),5,0x8000000);
  }
  else {
    FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),5,0x8000000);
  }
  *(uint *)(param_1 + 0x74) = param_2;
  return;
}

