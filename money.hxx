#pragma once

class Money
{
public:
  Money() {}
  Money(int a) : amount(a) {}

  bool equals(const Money &other) const
  {
    return amount == other.amount;
  }
  bool operator==(const Money &other) const
  {
    return equals(other);
  }

protected:
  int amount;
};


class Dollar : public Money
{
public:
  Dollar() {}
  Dollar(int a) : Money(a) {}

  Dollar times(int multiplier)
  {
    return Dollar(amount * multiplier);
  }
};


class Franc : public Money
{
public:
  Franc() {}
  Franc(int a) : Money(a) {}

  Franc times(int multiplier)
  {
    return Franc(amount * multiplier);
  }
};
