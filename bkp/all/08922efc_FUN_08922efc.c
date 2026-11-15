// FUN_08922efc @ 08922efc (size 52)

void FUN_08922efc(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = param_1[1];
  uVar2 = *param_1;
  param_1[1] = uVar2 & 0x7f;
  *param_1 = (uVar1 << 0x19 | uVar2 >> 7) ^ (uVar1 << 0x1d | uVar2 >> 3);
  return;
}

