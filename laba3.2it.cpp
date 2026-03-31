#include <iostream>

// 1. Оголошення структури елемента списку
struct Node {
  int data;   // Інформаційне поле
  Node *next; // Вказівник на наступний елемент
};

// Функція створення нового елемента
Node *createNode(int value) {
  Node *newNode = new Node;
  newNode->data = value;
  newNode->next = nullptr;
  return newNode;
}

// Функція формування списку (додавання в кінець)
void appendNode(Node *&head, int value) {
  Node *newNode = createNode(value);
  if (head == nullptr) {
    head = newNode;
  } else {
    Node *temp = head;
    while (temp->next != nullptr) {
      temp = temp->next;
    }
    temp->next = newNode;
  }
}

// Функція виведення списку на екран
void printList(Node *head) {
  Node *temp = head;
  while (temp != nullptr) {
    std::cout << temp->data << " -> ";
    temp = temp->next;
  }
  std::cout << "NULL" << std::endl;
}

// Функція перевірки наявності дублікатів (Варіант 15)
// Повертає true, якщо знайдено однакові елементи, інакше false
bool hasDuplicates(Node *head) {
  Node *current = head;

  // Ітераційний обхід: зовнішній цикл бере елемент
  while (current != nullptr) {
    Node *runner =
        current->next; // Внутрішній цикл перевіряє всі наступні елементи

    while (runner != nullptr) {
      if (current->data == runner->data) {
        return true; // Знайдено пару
      }
      runner = runner->next;
    }
    current = current->next;
  }
  return false; // Дублікатів не виявлено
}

// Функція очищення пам'яті
void deleteList(Node *&head) {
  while (head != nullptr) {
    Node *temp = head;
    head = head->next;
    delete temp;
  }
}

int main() {
  Node *myList = nullptr;
  int n, value;

  std::cout << "Введіть кількість елементів списку: ";
  std::cin >> n;

  for (int i = 0; i < n; ++i) {
    std::cout << "Елемент " << i + 1 << ": ";
    std::cin >> value;
    appendNode(myList, value);
  }

  std::cout << "\nСформований список:\n";
  printList(myList);

  // Виконання завдання варіанту
  if (hasDuplicates(myList)) {
    std::cout << "\nРезультат: Список МІСТИТЬ принаймні одну пару однакових "
                 "елементів.\n";
  } else {
    std::cout << "\nРезультат: Всі елементи списку унікальні.\n";
  }

  // Звільнення пам'яті
  deleteList(myList);

  return 0;
}