// FUN_08920654 @ 08920654 (size 144)

int FUN_08920654(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 local_20;
  undefined4 local_1c;
  
  local_20 = 0;
  local_1c = 0;
  FUN_089200f8();
  FUN_0891f984();
  iVar1 = FUN_089204d4(param_1,&local_20);
  if (iVar1 == 1) {
    iVar2 = FUN_0891ffb0(param_1,local_20,local_1c);
    *(undefined4 *)(param_1 + 0x2c) = 2;
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined4 *)(param_1 + 0x14) = 0;
    if (iVar2 < 0) {
      iVar1 = 0;
    }
  }
  FUN_0891f9ac();
  return iVar1;
}

