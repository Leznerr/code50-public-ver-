import csv
import sys


def read_database(filename):

    with open(filename, mode='r') as file:
        reader = csv.DictReader(file)
        return list(reader)


def read_dna_sequence(filename):

    with open(filename, mode='r') as file:
        return file.read().strip()


def count_str_repeats(dna, str_sequence):
    max_count = 0
    i = 0
    while i < len(dna):
        count = 0
        while dna[i:i+len(str_sequence)] == str_sequence:
            count += 1
            i += len(str_sequence)
        if count > max_count:
            max_count = count
        else:
            i += 1
    return max_count


def main(database_file, dna_file):
    database = read_database(database_file)
    dna_sequence = read_dna_sequence(dna_file)

    str_list = list(database[0].keys())[1:]

    str_counts = {str_: count_str_repeats(dna_sequence, str_) for str_ in str_list}

    for person in database:
        if all(int(person[str_]) == str_counts[str_] for str_ in str_list):
            print(person['name'])
            return
    print("No match")


if __name__ == "__main__":
    if len(sys.argv) != 3:
        print("Usage python dna.py <data.csv> <sequence.txt>")
        sys.exit(1)

    main(sys.argv[1], sys.argv[2])
